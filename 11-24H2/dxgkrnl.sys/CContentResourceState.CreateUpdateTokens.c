/*
 * XREFs of ?CreateUpdateTokens@CContentResourceState@@QEAAJPEAVCEndpointResourceStateManager@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?PrepareUpdateTokens@CEndpointResourceStateManager@@QEAAJPEAUFlipManagerObject@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?ApplyPresentAttributeMetadataToUpdateToken@CContentResourceState@@IEAAXPEAVCFlipPropertySet@@PEAVCFlipContentToken@@@Z
 *     ?CreateCompleted@CFlipContentToken@@SAJ_KIPEBUtagRECT@@PEAVCompositionSurfaceObject@@PEAPEAV1@@Z
 *     ?FindPoolBufferIndex@CEndpointResourceStateManager@@QEAAI_K@Z
 *     ?FindProperty@CFlipPropertySetBase@@QEAAXAEBU_GUID@@PEAIPEAPEBX@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CContentResourceState::CreateUpdateTokens(
        CContentResourceState *this,
        CEndpointResourceStateManager **a2,
        struct CFlipPropertySet *a3,
        char a4,
        struct _LIST_ENTRY *a5)
{
  signed int v5; // esi
  struct CompositionSurfaceObject *v9; // r14
  __int64 v10; // rbp
  const struct tagRECT *v11; // r11
  unsigned int PoolBufferIndex; // edi
  __int64 v13; // rdx
  CFlipPropertySetBase *v14; // rcx
  __int64 Win32kImportTable; // rax
  struct CFlipContentToken *v16; // r8
  struct _LIST_ENTRY *v17; // rax
  __int64 v18; // r8
  _LIST_ENTRY *v19; // r8
  _LIST_ENTRY *Blink; // rcx
  void *v22; // [rsp+30h] [rbp-28h] BYREF
  struct CFlipContentToken *v23; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  v9 = *(struct CompositionSurfaceObject **)(*((_QWORD *)this + 3) + 48LL);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 7);
    if ( v10 )
    {
      if ( (*((_BYTE *)this + 64) & 1) != 0 )
      {
        v11 = 0LL;
        v22 = 0LL;
        if ( a4 )
        {
          PoolBufferIndex = 0;
        }
        else
        {
          v13 = *((_QWORD *)this + 6);
          if ( v13 )
          {
            PoolBufferIndex = CEndpointResourceStateManager::FindPoolBufferIndex(a2, *(_QWORD *)(v13 + 40));
          }
          else
          {
            PoolBufferIndex = -1;
          }
        }
        v14 = (CFlipPropertySetBase *)*((_QWORD *)this + 5);
        if ( v14 )
        {
          LODWORD(v23) = 0;
          CFlipPropertySetBase::FindProperty(v14, &stru_140142968, (unsigned int *)&v23, (const void **)&v22);
          v11 = (const struct tagRECT *)v22;
          if ( v22 )
          {
            if ( ((unsigned __int8)v23 & 0xF) == 0 )
            {
              v5 = (unsigned int)v23 >> 4;
            }
          }
        }
        v23 = 0LL;
        v5 = CFlipContentToken::CreateCompleted(v10, v5, v11, v9, &v23);
        Win32kImportTable = DxgkGetWin32kImportTable();
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(Win32kImportTable + 312))(
          *((_QWORD *)this + 3),
          *((_QWORD *)v9 + 3),
          *((_QWORD *)this + 7),
          PoolBufferIndex);
        if ( v5 >= 0 )
        {
          v16 = v23;
          *((_DWORD *)v23 + 28) = PoolBufferIndex;
          CContentResourceState::ApplyPresentAttributeMetadataToUpdateToken(this, a3, v16);
          v17 = a5;
          v19 = (_LIST_ENTRY *)(v18 + 8);
          Blink = a5->Blink;
          if ( Blink->Flink != a5 )
          {
            __fastfail(3u);
          }
          v19->Flink = a5;
          v19->Blink = Blink;
          Blink->Flink = v19;
          v17->Blink = v19;
        }
      }
    }
  }
  return (unsigned int)v5;
}
