/*
 * XREFs of ??0ResultException@wil@@QEAA@J@Z @ 0x1801086B4
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x180107050 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180108A94 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

wil::ResultException *__fastcall wil::ResultException::ResultException(wil::ResultException *this, int a2)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  _OWORD v7[9]; // [rsp+20h] [rbp-138h] BYREF
  __int64 v8; // [rsp+B0h] [rbp-A8h]
  _OWORD v9[9]; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+148h] [rbp-10h]

  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &wil::ResultException::`vftable';
  memset_0(v7, 0, 0x98uLL);
  DWORD2(v7[0]) = a2;
  v4 = v7[0];
  v5 = v7[1];
  *((_QWORD *)this + 22) = 0LL;
  v9[0] = v4;
  *((_QWORD *)this + 23) = 0LL;
  v9[1] = v5;
  v9[2] = v7[2];
  v9[3] = v7[3];
  v9[4] = v7[4];
  v9[5] = v7[5];
  v9[6] = v7[6];
  v9[7] = v7[7];
  v9[8] = v7[8];
  v10 = v8;
  wil::StoredFailureInfo::SetFailureInfo(
    (wil::ResultException *)((char *)this + 24),
    (const struct wil::FailureInfo *)v9);
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  return this;
}
