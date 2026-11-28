/*
 * XREFs of ??1CShare@@AEAA@XZ @ 0x1805CC14C
 * Callers:
 *     ?Release@CShare@@QEAAKXZ @ 0x1805CC620 (-Release@CShare@@QEAAKXZ.c)
 * Callees:
 *     ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z @ 0x1805CCFB8 (-_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z.c)
 */

void __fastcall CShare::~CShare(HLOCAL *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  CMtPtRemote::_RemoveShareFromHDPA((const struct CShare *)this);
  LocalFree(this[20]);
  LocalFree(this[21]);
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  --*(_DWORD *)(v3 + 1484);
}
