/*
 * XREFs of ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180490FB8
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180490B90 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180224240 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x18022D3B8 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x1802812B4 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x18049146C (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAG.c)
 */

__int64 __fastcall CPreviewHost::_CreateAndAddToCache(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        CRichPreviewThreadData *a5)
{
  __int64 v5; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  int Instance; // edi
  HDPA *v12; // rdi
  struct _DPA *v13; // rcx
  CRichPreviewThreadData *Ptr; // rax
  CRichPreviewThreadData *v15; // rax

  v5 = a3;
  v8 = a1[9];
  v9 = a1[3];
  *(_QWORD *)a5 = 0LL;
  Instance = CRichPreviewThreadData::CreateInstance(v9, v8, a2, v5);
  if ( Instance >= 0 )
  {
    v12 = (HDPA *)(a1 + 7);
    v13 = (struct _DPA *)a1[7];
    if ( v13 && *(_DWORD *)v13 == 4 )
    {
      Ptr = (CRichPreviewThreadData *)DPA_GetPtr(v13, 3LL);
      CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0LL, 0LL);
      v15 = (CRichPreviewThreadData *)DPA_GetPtr(*v12, 3LL);
      CRichPreviewThreadData::Release(v15);
      DPA_DeletePtr(*v12, 3);
    }
    Instance = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(v12, v10, 0LL);
    if ( Instance < 0 )
    {
      CRichPreviewThreadData::Release(0LL);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)8);
      *(_QWORD *)a5 = 0LL;
    }
  }
  return (unsigned int)Instance;
}
