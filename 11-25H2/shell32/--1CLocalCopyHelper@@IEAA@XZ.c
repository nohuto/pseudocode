/*
 * XREFs of ??1CLocalCopyHelper@@IEAA@XZ @ 0x1803F8834
 * Callers:
 *     ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x1803FA3C0 (-Release@CLocalCopyHelper@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLocalCopyHelper::~CLocalCopyHelper(CLocalCopyHelper *this)
{
  *(_QWORD *)this = &CLocalCopyHelper::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 1) = &CLocalCopyHelper::`vftable'{for `ILocalCopy'};
  *((_QWORD *)this + 2) = &CLocalCopyHelper::`vftable'{for `IPersist'};
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
}
