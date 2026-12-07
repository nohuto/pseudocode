/*
 * XREFs of ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

__int64 __fastcall CPreviewHost::_CreateAndAddToCache(
        _QWORD *a1,
        __int128 *a2,
        int a3,
        __int64 a4,
        CRichPreviewThreadData *a5)
{
  CRichPreviewThreadData *v5; // rsi
  __int64 v8; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int inserted; // edi
  HDPA *v14; // rdi
  struct _DPA *v15; // rcx
  CRichPreviewThreadData *Ptr; // rax
  CRichPreviewThreadData *v17; // rax
  volatile signed __int32 *v18; // rbx
  __int64 v20; // [rsp+20h] [rbp-28h]

  v5 = a5;
  a5 = 0LL;
  v8 = a1[8];
  v10 = a1[9];
  v11 = a1[3];
  *(_QWORD *)v5 = 0LL;
  inserted = CRichPreviewThreadData::CreateInstance(v11, v10, a2, a3, v20, v8, &a5);
  if ( inserted >= 0 )
  {
    v14 = (HDPA *)(a1 + 7);
    v15 = (struct _DPA *)a1[7];
    if ( v15 && *(_DWORD *)v15 == 4 )
    {
      Ptr = (CRichPreviewThreadData *)DPA_GetPtr(v15, 3LL);
      CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0LL, 0LL);
      v17 = (CRichPreviewThreadData *)DPA_GetPtr(*v14, 3LL);
      CRichPreviewThreadData::Release(v17);
      DPA_DeletePtr(*v14, 3);
    }
    v18 = (volatile signed __int32 *)a5;
    inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(v14, v12, a5);
    if ( inserted < 0 )
    {
      CRichPreviewThreadData::Release((CRichPreviewThreadData *)v18);
    }
    else
    {
      _InterlockedIncrement(v18 + 2);
      *(_QWORD *)v5 = a5;
    }
  }
  return (unsigned int)inserted;
}
