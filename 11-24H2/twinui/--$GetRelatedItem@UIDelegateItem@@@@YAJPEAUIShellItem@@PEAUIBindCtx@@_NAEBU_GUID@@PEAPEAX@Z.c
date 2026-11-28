/*
 * XREFs of ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802B8F10
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802BB97C (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 GetRelatedItem<IDelegateItem>(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD *v3; // rsi
  int v5; // ebx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  _QWORD *v10; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD *);
  v3 = v10;
  v7 = 0LL;
  *v10 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_3c5a1c94_c951_4cb7_bb6d_3b93f30cce93,
         &v7) < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))a1)(
                           a1,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           v3);
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, (__int64 *)va);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8)(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v5 < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))a1)(
                           a1,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           v3);
  return (unsigned int)v5;
}
