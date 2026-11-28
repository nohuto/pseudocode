/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ @ 0x1802826E4
 * Callers:
 *     BindCtx_CreateWithObjectParam @ 0x180282CA0 (BindCtx_CreateWithObjectParam.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x18029E0A0 (BindCtx_CreateWithObjectParam_0.c)
 *     BindCtx_AddObjectParam @ 0x1802AB6A0 (BindCtx_AddObjectParam.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802B3DE0 (BindCtx_CreateWithObjectParam_2.c)
 *     BindCtx_AddObjectParam_0 @ 0x1802B91C4 (BindCtx_AddObjectParam_0.c)
 *     GenerateUserAssocChangeNotification @ 0x18036F000 (GenerateUserAssocChangeNotification.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  CDummyUnknown *result; // rax

  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 14) = 0;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  return result;
}
