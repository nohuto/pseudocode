/*
 * XREFs of ?TestTokenPrivilege@@YAHPEAXK@Z @ 0x14009D658
 * Callers:
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x1400979FC (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

__int64 __fastcall TestTokenPrivilege(HANDLE a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  NTSTATUS v3; // eax
  unsigned int *v4; // rsi
  NTSTATUS v6; // r14d
  unsigned int i; // ecx
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  ULONG TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  unsigned int *v10; // [rsp+70h] [rbp+40h] BYREF

  TokenHandle = a1;
  v1 = 0;
  TokenInformationLength = 0;
  v2 = 0;
  if ( !a1 )
  {
    if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
      }
      return 0LL;
    }
    a1 = TokenHandle;
    v2 = 1;
  }
  v3 = NtQueryInformationToken(a1, TokenPrivileges, 0LL, 0, &TokenInformationLength);
  if ( v3 != -1073741789 )
  {
    if ( v3 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        v3);
    }
LABEL_19:
    if ( v2 )
      NtClose(TokenHandle);
    return 0LL;
  }
  v10 = (unsigned int *)WLAlloc(TokenInformationLength);
  v4 = v10;
  if ( !v10 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
    }
    goto LABEL_19;
  }
  v6 = NtQueryInformationToken(TokenHandle, TokenPrivileges, v10, TokenInformationLength, &TokenInformationLength);
  if ( v2 )
    NtClose(TokenHandle);
  if ( v6 >= 0 )
  {
    for ( i = 0; i < *v4; ++i )
    {
      if ( *(_QWORD *)&v4[3 * i + 1] == 19LL )
      {
        v1 = 1;
        break;
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
  }
  UHHeapFree((void **)&v10);
  return v1;
}
