/*
 * XREFs of ?ConsumerDwmApplyUpdates@CFlipManager@@QEAAXPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdates@FlipManagerObject@@QEAAJPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 * Callees:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PostFlipManagerPresentStatusStatistics@CFlipManager@@AEAAJ_K0W4FlipPresentProcessResult@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ConsumerDwmApplyUpdates(
        CFlipManager::PresentHistory **this,
        struct _LIST_ENTRY *a2,
        struct CFlipPresentUpdate **a3)
{
  struct _LIST_ENTRY *Flink; // rbx
  __int64 v4; // r15
  unsigned __int64 *v8; // rdx
  int v9; // edi
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 *v14; // rbx
  unsigned int v15; // edi
  __int64 v16; // r15
  __int64 v17; // r12
  CFlipManager::PresentHistory *v18; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int64 *v22; // rdx
  __int64 *v23; // rax
  void (__fastcall *v24)(_QWORD, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64); // rax
  void (__fastcall *v25)(_QWORD, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64); // rax
  void (__fastcall *v26)(_QWORD, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64); // rax
  void (__fastcall *v27)(_QWORD, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64); // rax
  __int64 v28; // [rsp+40h] [rbp-20h]
  __int64 v29; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v30; // [rsp+50h] [rbp-10h]
  struct CFlipPresentUpdate *v31; // [rsp+A8h] [rbp+48h] BYREF
  struct CFlipPresentUpdate *v32; // [rsp+B8h] [rbp+58h]

  Flink = a2->Flink;
  v4 = -1LL;
  v30 = &v29;
  v28 = -1LL;
  v29 = (__int64)&v29;
  while ( Flink != a2 )
  {
    v8 = (unsigned __int64 *)&Flink[-3];
    Flink = Flink->Flink;
    v31 = 0LL;
    CFlipManager::ConsumerDwmApplyUpdate((CFlipManager *)this, v8, (struct CCompositionFrame *)a3, &v31);
    if ( v31 )
    {
      if ( !*((_DWORD *)v31 + 22) )
      {
        v4 = *((_QWORD *)v31 + 8);
        v28 = v4;
      }
      v22 = (__int64 *)(((unsigned __int64)v31 + 24) & -(__int64)(v31 != 0LL));
      v23 = v30;
      if ( (__int64 *)*v30 != &v29 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)((((unsigned __int64)v31 + 24) & -(__int64)(v31 != 0LL)) + 8) = v30;
      *v22 = (__int64)&v29;
      *v23 = (__int64)v22;
      v30 = v22;
    }
  }
  v9 = 0;
  v10 = (*((__int64 (__fastcall **)(struct CFlipPresentUpdate **))*a3 + 9))(a3);
  v32 = a3[5];
  v31 = a3[7];
LABEL_5:
  v11 = 1LL;
  while ( (__int64 *)v29 != &v29 )
  {
    v12 = v29 - 24;
    v13 = -v29;
    v14 = (__int64 *)((v29 - 24) & -(__int64)(v29 != 0));
    if ( v9 >= 0 )
    {
      v15 = *(_DWORD *)((v12 & -(__int64)(v29 != 0)) + 0x58);
      if ( !v15 )
      {
        v15 = *(_QWORD *)((v12 & -(__int64)(v29 != 0)) + 0x40) != v4;
      }
      v16 = *(_QWORD *)((v12 & -(__int64)(v29 != 0)) + 0x40);
      v17 = *(_QWORD *)(((v29 - 24) & -(__int64)(v29 != 0)) + 0x50);
      if ( v15 )
      {
        switch ( v15 )
        {
          case 1u:
            v27 = *(void (__fastcall **)(_QWORD, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64))(DxgkGetWin32kImportTable() + 168);
            v27(*((unsigned int *)this + 92), v16, v10, v32, v31, v17);
            break;
          case 2u:
            v26 = *(void (__fastcall **)(_QWORD, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64))(DxgkGetWin32kImportTable() + 152);
            v26(*((unsigned int *)this + 92), v16, v10, v32, v31, v17);
            break;
          case 3u:
            v25 = *(void (__fastcall **)(_QWORD, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64))(DxgkGetWin32kImportTable() + 160);
            v25(*((unsigned int *)this + 92), v16, v10, v32, v31, v17);
            break;
        }
      }
      else
      {
        v24 = *(void (__fastcall **)(_QWORD, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64))(DxgkGetWin32kImportTable() + 144);
        v24(*((unsigned int *)this + 92), v16, v10, v32, v31, v17);
      }
      v18 = this[3];
      if ( v18 )
      {
        NextEntry = CFlipManager::PresentHistory::GetNextEntry(v18);
        v13 = v15;
        *(_QWORD *)NextEntry = v10;
        *((_QWORD *)NextEntry + 1) = v31;
        *((_QWORD *)NextEntry + 2) = v16;
        *((_QWORD *)NextEntry + 3) = v17;
        if ( v15 )
        {
          v13 = v15 - 2;
          if ( v15 == 2 )
          {
            *((_DWORD *)NextEntry + 10) = 10;
          }
          else if ( v15 == 3 )
          {
            *((_DWORD *)NextEntry + 10) = 12;
          }
        }
        else
        {
          *((_DWORD *)NextEntry + 10) = 7;
        }
      }
      v20 = (*((__int64 (__fastcall **)(struct CFlipPresentUpdate **, __int64, __int64))*a3 + 9))(a3, v13, v11);
      v21 = CFlipManager::PostFlipManagerPresentStatusStatistics((__int64)this, v14[8], v20, v15);
      v9 = v21;
      if ( v21 < 0 )
      {
        CFlipManager::MarkAsLost((__int64)this, v21, 19, 0LL);
      }
      v11 = 1LL;
    }
    v4 = v28;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64 *, __int64))(*v14 + 24))(v14, 1LL);
      goto LABEL_5;
    }
  }
}
