/*
 * XREFs of ??1CExtractConstIcon@@AEAA@XZ @ 0x1801DEAE0
 * Callers:
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x180536E90 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CExtractConstIcon::~CExtractConstIcon(CExtractConstIcon *this)
{
  *(_QWORD *)this = &CExtractConstIcon::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 1) = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 2) = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 3) = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 4) = &CExtractConstIcon::`vftable'{for `IOplockConsumer'};
  *((_QWORD *)this + 5) = &CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
  ILFree(*((LPITEMIDLIST *)this + 138));
  SafeRelease<IViewSettings>((__int64 *)this + 139);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 28);
}
