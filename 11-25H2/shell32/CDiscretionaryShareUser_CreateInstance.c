/*
 * XREFs of CDiscretionaryShareUser_CreateInstance @ 0x1804A0878
 * Callers:
 *     ?AddUser@CPublishedItem@@UEAAJPEBG@Z @ 0x180499F00 (-AddUser@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?s_CreateUser@CPublishedItem@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x1804A0330 (-s_CreateUser@CPublishedItem@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CPublishBase@@QEAA@XZ @ 0x1804992D8 (--0CPublishBase@@QEAA@XZ.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x18049B8D0 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x18049C2E0 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 */

__int64 __fastcall CDiscretionaryShareUser_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  CPublishBase *v6; // rax
  CPublishBase *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CPublishBase *)operator new(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    CPublishBase::CPublishBase(v6);
    *((_DWORD *)v7 + 10) = 1;
    *((_QWORD *)v7 + 1) = &CDiscretionaryShareUser::`vftable'{for `IPersistStream'};
    *(_QWORD *)v7 = &CDiscretionaryShareUser::`vftable'{for `IPropertyStoreFactory'};
    *((_QWORD *)v7 + 2) = &CDiscretionaryShareUser::`vftable'{for `IPublishedDataPrivate'};
    v5 = CPublishBase::Initialize(v7, a1);
    if ( v5 >= 0 )
      v5 = QISearch(
             v7,
             &`CDiscretionaryShareUser::QueryInterface'::`2'::qit,
             &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
             a3);
    CDiscretionaryShareUser::Release(v7);
  }
  return (unsigned int)v5;
}
