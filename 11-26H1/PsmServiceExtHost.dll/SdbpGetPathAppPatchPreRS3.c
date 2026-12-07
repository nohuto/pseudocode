/*
 * XREFs of SdbpGetPathAppPatchPreRS3
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     RtlStringCchCopyW
 *     SdbpGetPathAppPatch
 *     SdbpGetProcessHostGuestArchitectures
 */

__int64 __fastcall SdbpGetPathAppPatchPreRS3(_WORD *a1, unsigned __int64 a2, wchar_t *a3, __int16 *a4)
{
  int ProcessHostGuestArchitectures; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v12; // r8
  int v13; // [rsp+20h] [rbp-E0h]
  __int16 v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+48h] [rbp-B8h]
  wchar_t v18; // [rsp+4Ch] [rbp-B4h]
  wchar_t v19[264]; // [rsp+50h] [rbp-B0h] BYREF

  v17 = *(_DWORD *)L"64";
  v18 = aApppatch64[10];
  v16 = *(_OWORD *)L"AppPatch64";
  if ( a2 < 0xB )
  {
    return 3221225507LL;
  }
  v15 = -1;
  v19[0] = 0;
  v14[0] = -1;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v15, v14, a4);
  v10 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    if ( v14[0] == 9 || v14[0] == 12 )
    {
      if ( !a3 )
      {
        a3 = (wchar_t *)&word_1800BC508;
      }
      ProcessHostGuestArchitectures = AslPathCombine(&v16, a3, v19, 260LL);
      v10 = ProcessHostGuestArchitectures;
      if ( ProcessHostGuestArchitectures < 0 )
      {
        v11 = "AslPathCombine failed [%x]";
        v12 = 1030LL;
        goto LABEL_5;
      }
    }
    else
    {
      if ( !a3 )
      {
        a3 = (wchar_t *)&word_1800BC508;
      }
      ProcessHostGuestArchitectures = RtlStringCchCopyW(v19, 260LL, (__int64)a3);
      v10 = ProcessHostGuestArchitectures;
      if ( ProcessHostGuestArchitectures < 0 )
      {
        v11 = "RtlStringCchCopyW failed to copy FileName [%x]";
        v12 = 1036LL;
        goto LABEL_5;
      }
    }
    return (unsigned int)SdbpGetPathAppPatch(a1, a2, v19, (__int64)a4);
  }
  v11 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
  v12 = 1018LL;
LABEL_5:
  v13 = ProcessHostGuestArchitectures;
  AslLogCallPrintf(1LL, (__int64)"SdbpGetPathAppPatchPreRS3", v12, (__int64)v11, v13);
  return v10;
}
