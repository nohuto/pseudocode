/*
 * XREFs of ?ContainsTarget@DXGDISPLAYMANAGEROBJECT@@QEAA_NU_LUID@@I@Z
 * Callers:
 *     ?GetOwnedSourceAndPixelFormatFromTarget@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAIAEAW4_D3DDDIFORMAT@@AEAW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@@Z
 *     DxgkDispMgrIsTargetOwned
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??9DXGTARGETENTRY@@QEBA_NAEBV0@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Clear@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAXXZ
 */

char __fastcall DXGDISPLAYMANAGEROBJECT::ContainsTarget(DXGDISPLAYMANAGEROBJECT *this, struct _LUID a2, int a3)
{
  char v6; // si
  DXGDISPLAYMANAGEROBJECT *v7; // rcx
  _DWORD *v8; // r8
  __int64 v9; // r8
  DXGDISPLAYMANAGEROBJECT *v11; // rcx
  _BYTE v12[16]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-9h] BYREF
  int v14; // [rsp+58h] [rbp+17h]
  void **v15; // [rsp+60h] [rbp+1Fh] BYREF
  int v16; // [rsp+68h] [rbp+27h]
  _QWORD v17[3]; // [rsp+70h] [rbp+2Fh] BYREF
  int v18; // [rsp+88h] [rbp+47h]

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (DXGDISPLAYMANAGEROBJECT *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  v6 = 0;
  v13[3] = a2;
  v13[1] = 0LL;
  v13[0] = &DXGTARGETENTRY::`vftable';
  v7 = (DXGDISPLAYMANAGEROBJECT *)*((_QWORD *)this + 13);
  v15 = &DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::`vftable';
  v13[2] = 0LL;
  v17[1] = v17;
  v8 = 0LL;
  v14 = a3;
  v17[0] = v17;
  if ( v7 != (DXGDISPLAYMANAGEROBJECT *)((char *)this + 104) )
  {
    v8 = (_DWORD *)((char *)v7 - 8);
  }
  v16 = 0;
  v17[2] = 0LL;
  v18 = 2;
  while ( v8 )
  {
    if ( !DXGTARGETENTRY::operator!=(v8, v13) )
    {
      v6 = 1;
      break;
    }
    v11 = *(DXGDISPLAYMANAGEROBJECT **)(v9 + 8);
    v8 = (_DWORD *)((char *)v11 - 8);
    if ( v11 == (DXGDISPLAYMANAGEROBJECT *)((char *)this + 104) )
    {
      v8 = 0LL;
    }
  }
  DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::Clear((__int64)&v15);
  v13[0] = &SetElement::`vftable';
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  return v6;
}
