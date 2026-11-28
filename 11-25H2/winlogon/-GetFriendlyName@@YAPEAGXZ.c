/*
 * XREFs of ?GetFriendlyName@@YAPEAGXZ @ 0x140004A74
 * Callers:
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x140037704 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 */

WCHAR *GetFriendlyName(void)
{
  WCHAR *v0; // rbx
  WCHAR *v1; // rax
  DWORD LastError; // eax
  ULONG nSize; // [rsp+30h] [rbp+8h] BYREF
  WCHAR *v5; // [rsp+38h] [rbp+10h] BYREF

  nSize = 0;
  v0 = 0LL;
  if ( !GetUserNameExW(NameDisplay, 0LL, &nSize) && GetLastError() == 234 )
  {
    v1 = (WCHAR *)WLAlloc(2LL * nSize);
    v5 = v1;
    v0 = v1;
    if ( v1 )
    {
      if ( !GetUserNameExW(NameDisplay, v1, &nSize) )
      {
        UHHeapFree(&v5);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            107LL,
            &WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
            LastError);
        }
        return v5;
      }
    }
  }
  return v0;
}
