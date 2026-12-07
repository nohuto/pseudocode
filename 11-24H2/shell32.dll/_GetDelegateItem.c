/*
 * XREFs of ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetUrlTargetForItem
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetDelegateItem(struct IItem *a1, struct IShellItem **a2)
{
  __int64 (__fastcall *v4)(struct IItem *, void *, GUID *, struct IShellItem **); // rbx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int Related; // eax
  int FastValueForItem; // ebx
  struct IShellItem *v11; // rax
  struct IShellItem *v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem **))(*(_QWORD *)a1 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v5 = v4(a1, &unk_180684B88, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v13);
  if ( v5 >= 0 )
  {
    v14 = 0;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v13->lpVtbl->GetAttributes)(v13, 1610612736LL, &v14) >= 0
      && (v14 & 0x60000000) == 0x60000000 )
    {
      Related = GetRelatedItem<IDelegateItem>((__int64)v13, v6, v7, v8, a2);
    }
    else
    {
      pvar.vt = 0;
      FastValueForItem = _GetFastValueForItem(v13, &PKEY_History_VisitCount, &pvar);
      PropVariantClear(&pvar);
      if ( FastValueForItem < 0 )
      {
        v11 = v13;
        v13 = 0LL;
        *a2 = v11;
        goto LABEL_9;
      }
      Related = GetUrlTargetForItem(v13, (void **)a2);
    }
    v5 = Related;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v5;
}
