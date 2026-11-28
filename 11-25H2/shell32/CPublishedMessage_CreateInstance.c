/*
 * XREFs of CPublishedMessage_CreateInstance @ 0x1804A0A2C
 * Callers:
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x1803AC65C (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CPublishBase@@QEAA@XZ @ 0x1804992D8 (--0CPublishBase@@QEAA@XZ.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x18049B960 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x18049C3B0 (-Release@CPublishedMessage@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedMessage_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char *v6; // rax
  void *v7; // rbx
  _QWORD *v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    CPublishBase::CPublishBase((CPublishBase *)(v6 + 8));
    *((_DWORD *)v7 + 12) = 1;
    *v8 = &CPublishedMessage::`vftable'{for `IPropertyStoreFactory'};
    *(_QWORD *)v7 = &CPublishedMessage::`vftable';
    *((_QWORD *)v7 + 2) = &CPublishedMessage::`vftable'{for `IPersistStream'};
    *((_QWORD *)v7 + 3) = &CPublishedMessage::`vftable'{for `IPublishedDataPrivate'};
    *((_QWORD *)v7 + 7) = 0LL;
    v5 = CPublishedMessage::Initialize((HDPA *)v7 + 1, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &`CPublishedMessage::QueryInterface'::`2'::qit, &GUID_00000109_0000_0000_c000_000000000046, a3);
    CPublishedMessage::Release((CPublishedMessage *)v7);
  }
  return (unsigned int)v5;
}
