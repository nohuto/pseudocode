/*
 * XREFs of ??0CFolderItems@@QEAA@PEAVCFolder@@H@Z @ 0x180563890
 * Callers:
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x180563A2C (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CFolderItems *__fastcall CFolderItems::CFolderItems(CFolderItems *this, struct CFolder *a2)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  _QWORD *v4; // rcx
  int v5; // r8d

  CObjectWithSite::CObjectWithSite((CFolderItems *)((char *)this + 16));
  *(_QWORD *)(v3 + 40) = &IID_FolderItems3;
  *(_QWORD *)(v3 + 48) = &LIBID_Shell32;
  *(_DWORD *)(v3 + 56) = 1;
  *(_QWORD *)(v3 + 64) = 0LL;
  *(_QWORD *)v3 = &CFolderItems::`vftable'{for `FolderItems3'};
  *(_QWORD *)(v3 + 8) = &CFolderItems::`vftable'{for `IPersistFolder'};
  *v4 = &CFolderItems::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v3 + 32) = &CFolderItems::`vftable'{for `CImpIDispatch'};
  *(_DWORD *)(v3 + 72) = 1;
  *(_QWORD *)(v3 + 80) = v2;
  *(_QWORD *)(v3 + 88) = 0LL;
  *(_DWORD *)(v3 + 96) = v5;
  *(_DWORD *)(v3 + 100) = 0;
  *(_QWORD *)(v3 + 104) = 0LL;
  *(_DWORD *)(v3 + 112) = 0;
  *(_DWORD *)(v3 + 116) = 96;
  *(_QWORD *)(v3 + 120) = 0LL;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 96), 1u);
  return (CFolderItems *)v3;
}
