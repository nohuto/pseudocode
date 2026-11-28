/*
 * XREFs of ??1CWSDPublisher@@AEAA@XZ @ 0x1803A2FA8
 * Callers:
 *     ?Release@CWSDPublisher@@UEAAKXZ @ 0x1803A5CF0 (-Release@CWSDPublisher@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CWSDPublisher::~CWSDPublisher(CWSDPublisher *this)
{
  __int64 v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CWSDPublisher::`vftable'{for `IPublishSharedItems'};
  *((_QWORD *)this + 1) = &CWSDPublisher::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CWSDPublisher::`vftable'{for `IResolvableObject'};
  *((_QWORD *)this + 3) = &CWSDPublisher::`vftable'{for `ILocalPublishedMessages'};
  *((_QWORD *)this + 4) = &CWSDPublisher::`vftable'{for `IPublishedMessageUpdater'};
  CoTaskMemFree(*((LPVOID *)this + 138));
  LocalFree(*((HLOCAL *)this + 139));
  CoTaskMemFree(*((LPVOID *)this + 140));
  CoTaskMemFree(*((LPVOID *)this + 141));
  v2 = *((_QWORD *)this + 142);
  *((_QWORD *)this + 142) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (void *)*((_QWORD *)this + 143);
  if ( v3 )
    CloseHandle(v3);
}
