/*
 * XREFs of ??0CDummyUnknown@@QEAA@AEBU_GUID@@@Z @ 0x18024B450
 * Callers:
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801A2A9C (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this, const struct _GUID *a2)
{
  CDummyUnknown *result; // rax
  __int128 v3; // xmm0

  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_DWORD *)this + 6) = 1;
  v3 = (__int128)*a2;
  *((_DWORD *)this + 14) = 0;
  *(_OWORD *)((char *)this + 40) = v3;
  return result;
}
