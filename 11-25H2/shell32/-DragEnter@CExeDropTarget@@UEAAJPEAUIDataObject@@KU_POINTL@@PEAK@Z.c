/*
 * XREFs of ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18018A680
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180073B94 (IDLData_InitializeClipboardFormats.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x18021DFB8 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExeDropTarget::DragEnter(
        CExeDropTarget *this,
        IUnknown *punk,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v8; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  ULONG (__stdcall *Release)(IUnknown *); // rax
  __int16 v12; // [rsp+20h] [rbp-50h] BYREF
  int v13; // [rsp+22h] [rbp-4Eh]
  __int16 v14; // [rsp+26h] [rbp-4Ah]
  __int64 v15; // [rsp+28h] [rbp-48h]
  int v16; // [rsp+30h] [rbp-40h]
  int v17; // [rsp+34h] [rbp-3Ch]
  __int64 v18; // [rsp+38h] [rbp-38h]
  __int16 v19; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+42h] [rbp-2Eh]
  __int16 v21; // [rsp+46h] [rbp-2Ah]
  __int64 v22; // [rsp+48h] [rbp-28h]
  int v23; // [rsp+50h] [rbp-20h]
  int v24; // [rsp+54h] [rbp-1Ch]
  __int64 v25; // [rsp+58h] [rbp-18h]

  IDLData_InitializeClipboardFormats();
  v12 = 15;
  v8 = 0;
  v17 = -1;
  v13 = 0;
  v14 = 0;
  v24 = -1;
  v15 = 0LL;
  v19 = word_18075D73C;
  v20 = 0;
  v21 = 0;
  lpVtbl = punk->lpVtbl;
  v16 = 1;
  v18 = 1LL;
  v23 = 1;
  Release = lpVtbl[1].Release;
  v25 = 1LL;
  v22 = 0LL;
  if ( ((unsigned int (__fastcall *)(IUnknown *, __int16 *))Release)(punk, &v12)
    && ((unsigned int (__fastcall *)(IUnknown *, __int16 *))punk->lpVtbl[1].Release)(punk, &v19) )
  {
    *a5 = 0;
  }
  else
  {
    *a5 &= 5u;
    v8 = *a5;
  }
  *((_DWORD *)this + 9) = v8;
  *((_DWORD *)this + 10) = a3;
  IUnknown_Set((IUnknown **)this + 71, punk);
  CExeDropTarget::_AddDescriptionToDataObject(this, *a5);
  return 0LL;
}
