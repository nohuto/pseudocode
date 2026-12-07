/*
 * XREFs of ?AddPoolBuffer@CFlipManager@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 * Callers:
 *     ?AddPoolBuffer@FlipManagerObject@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 * Callees:
 *     ?AddResourceState@CEndpointResourceStateManager@@AEAAXPEAVCFlipResourceState@@PEAU_LIST_ENTRY@@@Z
 *     ?Create@CPoolBufferResource@@SAJPEAVCFlipManager@@_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@PEAPEAVCPoolBufferResourceState@@@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::AddPoolBuffer(
        CFlipManager *this,
        __int64 a2,
        void *a3,
        const struct _LUID *a4,
        struct CFlipPropertySet *a5)
{
  __int64 v6; // rdi
  __int64 v8; // rdx
  const struct _LUID *v9; // r11
  CEndpointResourceStateManager *v10; // rcx
  int v11; // esi
  struct CFlipResourceState *v12; // rbx
  __int64 Win32kImportTable; // rax
  __int64 v14; // rdx
  void (__fastcall *v15)(_QWORD, __int64, __int64); // rax
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r8
  struct CFlipResourceState *v20; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v20 = 0LL;
  if ( CEndpointResourceStateManager::FindResourceState(this, a2, (struct _LIST_ENTRY *)((char *)this + 56)) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v11 = CPoolBufferResource::Create(this, v8, a3, v9, a5, &v20);
    if ( v11 >= 0 )
    {
      v12 = v20;
      CEndpointResourceStateManager::AddResourceState(v10, v20, (struct _LIST_ENTRY *)((char *)this + 56));
      Win32kImportTable = DxgkGetWin32kImportTable();
      v14 = *((_QWORD *)v12 + 3);
      v15 = *(void (__fastcall **)(_QWORD, __int64, __int64))(Win32kImportTable + 264);
      v16 = *(_QWORD *)(v14 + 56);
      if ( v16 )
      {
        v17 = *(_QWORD *)(v16 + 16);
        if ( v17 )
        {
          v18 = *(_QWORD *)(v17 + 136);
          if ( v18 != v17 + 136 && v18 == *(_QWORD *)(v17 + 144) )
          {
            v6 = *(_QWORD *)(v18 - 40);
          }
        }
      }
      v15(*((unsigned int *)this + 92), v14, v6);
    }
  }
  return (unsigned int)v11;
}
