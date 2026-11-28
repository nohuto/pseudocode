/*
 * XREFs of FindVersionResourceSafe @ 0x1800A481C
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x1800A37E0 (GetFileVersionInfoByHandle.c)
 *     GetFileVersionInfoSizeExW @ 0x1800A41C0 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoExW @ 0x1800A4570 (GetFileVersionInfoExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindVersionResourceSafe(int a1, __int64 a2, _DWORD *a3)
{
  _QWORD v5[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  v5[0] = 0LL;
  if ( (int)LdrResSearchResource(a2, &unk_1802AA560, 3LL, a1 != 0 ? 4360 : 4352, v5, &v6, 0LL, 0LL) < 0 )
    return 0LL;
  if ( v6 > 0xFFFFFFFF )
  {
    *a3 = -1;
    return 0LL;
  }
  *a3 = v6;
  return v5[0];
}
