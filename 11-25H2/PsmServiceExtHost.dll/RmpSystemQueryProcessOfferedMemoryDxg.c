/*
 * XREFs of ?RmpSystemQueryProcessOfferedMemoryDxg@@YAJPEAXPEA_K@Z
 * Callers:
 *     ?RmpActivityHostQueryOfferedMemoryDxgCallback@@YAJPEAU_RM_ACTIVITY_HOST@@PEAXK1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RmpSystemQueryProcessOfferedMemoryDxg(void *a1, unsigned __int64 *a2)
{
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  unsigned __int64 v7; // [rsp+38h] [rbp-10h]
  DWORD v8; // [rsp+60h] [rbp+18h] BYREF

  HIDWORD(v5[0]) = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &v8, 0LL);
  if ( v8 == 5 || v8 - 11 <= 1 )
  {
    v5[0] = 32LL;
    v6 = 0LL;
    v7 = 0LL;
    v5[1] = a1;
    result = D3DKMTQueryProcessOfferInfo((__int64)v5);
    if ( (int)result >= 0 )
    {
      *a2 = v7;
      return 0LL;
    }
  }
  else
  {
    *a2 = 0LL;
    return 0LL;
  }
  return result;
}
