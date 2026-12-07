/*
 * XREFs of UmfdFontManagement
 * Callers:
 *     GreNamedEscape
 * Callees:
 *     ??0FontManagementRequest@@QEAA@PEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 */

__int64 __fastcall UmfdFontManagement(
        struct _SURFOBJ *a1,
        struct _FONTOBJ *a2,
        int a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        void *a7)
{
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ecx
  _BYTE v11[48]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v12; // [rsp+70h] [rbp-58h]
  unsigned int v13; // [rsp+98h] [rbp-30h]

  FontManagementRequest::FontManagementRequest((FontManagementRequest *)v11, a1, a2, a3, a4, a5, a6, a7);
  if ( v12 )
  {
    v7 = *(unsigned int *)(*(_QWORD *)(v12 + 24) + 20LL);
  }
  else
  {
    v7 = 3LL;
  }
  v8 = UmfdClientSendAndWaitForCompletion(v7, (__int64)v11);
  v9 = v13;
  if ( v8 < 0 )
  {
    return (unsigned int)-1;
  }
  return v9;
}
