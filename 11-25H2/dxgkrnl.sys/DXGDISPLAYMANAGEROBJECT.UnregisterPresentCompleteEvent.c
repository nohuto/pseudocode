/*
 * XREFs of ?UnregisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetFirst@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEBAPEAVPresentCompleteEventEntry@DXGTARGETENTRY@@XZ
 *     ?Remove@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAPEAVPresentCompleteEventEntry@DXGTARGETENTRY@@QEAV23@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::UnregisterPresentCompleteEvent(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  _QWORD *v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 First; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  _BYTE v18[24]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp+14h]

  v19 = HIDWORD(a2);
  v4 = a2;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)(a1 + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
  v8 = (_QWORD *)(a1 + 104);
  v9 = 0;
  if ( (_QWORD *)*v8 == v8 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = *v8 - 8LL;
  }
  while ( v10 )
  {
    if ( *(_QWORD *)(v10 + 24) == __PAIR64__(v19, v4) && *(_DWORD *)(v10 + 32) == a3 )
    {
      if ( !*a4 )
      {
        v9 = -1073741811;
        goto LABEL_20;
      }
      First = DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::GetFirst(v10 + 40);
      while ( First )
      {
        if ( *(_QWORD *)(First + 24) == v14 )
        {
          DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::Remove(
            v15,
            First);
          (**(void (__fastcall ***)(__int64, __int64))First)(First, 1LL);
          goto LABEL_20;
        }
        v16 = *(_QWORD *)(First + 8);
        First = v16 - 8;
        if ( v16 == v12 + 56 )
        {
          First = 0LL;
        }
      }
      break;
    }
    v11 = *(_QWORD **)(v10 + 8);
    v10 = (__int64)(v11 - 1);
    if ( v11 == v8 )
    {
      v10 = 0LL;
    }
  }
  v9 = -1073741275;
LABEL_20:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
  return v9;
}
