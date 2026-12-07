/*
 * XREFs of ?ProcessCompletedProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?Complete@CFlipPresentUpdate@@UEAAXXZ
 * Callees:
 *     ?Enqueue@?$CFlipObjectQueue@VCFlipPresentUpdate@@@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?EnqueueConsumerUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?Remove@CFlipQueuedObject@@QEAAXXZ
 */

void __fastcall CFlipManager::ProcessCompletedProducerPresentUpdate(PRKEVENT *this, struct CFlipPresentUpdate *a2)
{
  __int64 v2; // r9
  CFlipManager::PresentHistory *v5; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax
  _QWORD **v7; // rdi
  _QWORD *v8; // rdx
  struct CFlipPresentUpdate *v9; // r8
  CFlipManager::PresentHistory *v10; // rcx
  struct CFlipManager::PresentHistory::Entry *v11; // rax
  CFlipManager::PresentHistory *v12; // rcx
  struct CFlipManager::PresentHistory::Entry *v13; // rax

  v2 = *((_QWORD *)a2 + 8);
  if ( (PRKEVENT)v2 == this[30] )
  {
    CFlipManager::EnqueueConsumerUpdate(this, a2);
    v5 = (CFlipManager::PresentHistory *)this[3];
    if ( v5 )
    {
      NextEntry = CFlipManager::PresentHistory::GetNextEntry(v5);
      *((_DWORD *)NextEntry + 10) = 2;
      *((_QWORD *)NextEntry + 2) = *((_QWORD *)a2 + 8);
    }
    v7 = (_QWORD **)(this + 22);
    if ( *v7 != v7 )
    {
      while ( 1 )
      {
        v8 = *v7;
        if ( *v7 == v7 )
        {
          break;
        }
        while ( *(PRKEVENT *)(((unsigned __int64)(v8 - 3) & -(__int64)(v8 != 0LL)) + 0x40) != this[30] )
        {
          v8 = (_QWORD *)*v8;
          if ( v8 == v7 )
          {
            return;
          }
        }
        CFlipQueuedObject::Remove((CFlipQueuedObject *)(((unsigned __int64)(v8 - 3) & -(__int64)(v8 != 0LL)) + 16));
        CFlipManager::EnqueueConsumerUpdate(this, v9);
        v10 = (CFlipManager::PresentHistory *)this[3];
        if ( v10 )
        {
          v11 = CFlipManager::PresentHistory::GetNextEntry(v10);
          *((_DWORD *)v11 + 10) = 5;
          *((_QWORD *)v11 + 2) = *((_QWORD *)a2 + 8);
        }
      }
    }
  }
  else if ( this[6] == (PRKEVENT)1 )
  {
    CFlipManager::MarkAsLost((__int64)this, -1073741823, 16, v2);
  }
  else
  {
    CFlipObjectQueue<CFlipPresentUpdate>::Enqueue((__int64)(this + 22), (__int64)a2);
    v12 = (CFlipManager::PresentHistory *)this[3];
    if ( v12 )
    {
      v13 = CFlipManager::PresentHistory::GetNextEntry(v12);
      *((_DWORD *)v13 + 10) = 6;
      *((_QWORD *)v13 + 2) = *((_QWORD *)a2 + 8);
    }
  }
}
