/*
 * XREFs of WrapInfotip @ 0x1805510B0
 * Callers:
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803EA040 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804288B0 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WrapInfotip(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall **v9)(_QWORD, GUID *, __int64 *); // rax
  __int64 result; // rax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = *a4;
  v12 = 0LL;
  if ( (int)(*v4)(a4, &GUID_da22171f_70b4_43db_b38f_296741d1494c, &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, a3, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v9 = *a4;
  v11[0] = 0LL;
  result = (*v9)(a4, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, v11);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v11[0] + 24LL))(v11[0], 0LL, a1, a2);
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
  }
  return result;
}
