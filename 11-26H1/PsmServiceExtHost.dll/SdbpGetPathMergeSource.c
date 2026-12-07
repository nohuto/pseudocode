/*
 * XREFs of SdbpGetPathMergeSource
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     SdbpGetPathAppPatch
 */

__int64 __fastcall SdbpGetPathMergeSource(_WORD *a1, unsigned __int64 a2, wchar_t *a3)
{
  wchar_t *v3; // r10
  int v7; // eax
  unsigned int v8; // ebx
  _OWORD v9[2]; // [rsp+30h] [rbp-268h] BYREF
  __int64 v10; // [rsp+50h] [rbp-248h]
  wchar_t v11; // [rsp+58h] [rbp-240h]
  wchar_t v12[264]; // [rsp+60h] [rbp-238h] BYREF

  v3 = a3;
  v11 = aMergesdbfiless[20];
  v9[0] = *(_OWORD *)L"\\MergeSdbFilesSource";
  v10 = *(_QWORD *)L"urce";
  v9[1] = *(_OWORD *)L"bFilesSource";
  if ( a2 < 0x15 )
  {
    return 3221225507LL;
  }
  *a1 = 0;
  v12[0] = 0;
  if ( !a3 )
  {
    v3 = (wchar_t *)&word_1800BC508;
  }
  v7 = AslPathCombine(v9, v3, v12, 260LL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return (unsigned int)SdbpGetPathAppPatch(a1, a2, v12, 0LL);
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetPathMergeSource", 1148LL, (__int64)"AslPathCombine failed [%x]", v7);
  }
  return v8;
}
