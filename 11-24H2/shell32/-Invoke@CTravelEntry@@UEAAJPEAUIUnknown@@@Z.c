/*
 * XREFs of ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x180126000
 * Callers:
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18043339C (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 * Callees:
 *     ?GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x180126224 (-GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?CloneHGlobal@@YAPEAXPEAX@Z @ 0x180224788 (-CloneHGlobal@@YAPEAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x180431700 (BindCtx_CreateWithObjectParam_7.c)
 *     ?_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z @ 0x180433230 (-_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelEntry::Invoke(HGLOBAL *this, struct IUnknown *a2)
{
  HRESULT v4; // ebx
  struct IUnknown *v5; // rcx
  HRESULT v6; // eax
  LPSTREAM v7; // rcx
  void *v8; // rax
  void *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  IStream *v12; // rdi
  bool v13; // zf
  int v14; // eax
  struct IUnknown *v15; // rcx
  struct IUnknown *v16; // rcx
  IStream *v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h] BYREF
  struct IUnknown *v20; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v21; // [rsp+38h] [rbp-18h] BYREF
  LPSTREAM ppstm; // [rsp+40h] [rbp-10h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( *((_DWORD *)this + 9) == 3 )
  {
    v4 = CTravelEntry::_InvokeExternal((CTravelEntry *)this, a2);
    goto LABEL_25;
  }
  if ( (int)CTravelEntry::GetIndexBrowser((CTravelEntry *)this, a2, &v20) < 0 )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_332c4427_26cb_11d0_b483_00c04fd90119,
           &v21);
    if ( v4 < 0 )
      goto LABEL_25;
    v5 = v21;
  }
  else
  {
    v5 = v20;
  }
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v5->lpVtbl->QueryInterface)(
         v5,
         &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
         &v19);
  if ( v4 >= 0 )
  {
    if ( *((_DWORD *)this + 9) != 2 || *((_DWORD *)this + 12) )
    {
      v8 = CloneHGlobal(this[8]);
      v9 = v8;
      if ( !v8 )
      {
        v4 = -2147024882;
        goto LABEL_24;
      }
      ppstm = 0LL;
      v4 = CreateStreamOnHGlobal(v8, 1, &ppstm);
      if ( v4 < 0 )
      {
        GlobalFree(v9);
        goto LABEL_24;
      }
      v12 = 0LL;
      v13 = *((_DWORD *)this + 9) == 2;
      v18 = 0LL;
      if ( !v13 || (v14 = BindCtx_CreateWithObjectParam_7(v11, v10, &v18), v12 = v18, v4 = v14, v14 >= 0) )
        v4 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, IStream *))(*(_QWORD *)v19 + 32LL))(v19, ppstm, v12);
      if ( v12 )
        ((void (__fastcall *)(IStream *))v12->lpVtbl->Release)(v12);
      v7 = ppstm;
    }
    else
    {
      v18 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, IStream **))v19)(
             v19,
             &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
             &v18) < 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, *((unsigned int *)this + 19));
        goto LABEL_24;
      }
      v6 = ((__int64 (__fastcall *)(IStream *, HGLOBAL, _QWORD))v18->lpVtbl->Seek)(
             v18,
             this[11],
             *((unsigned int *)this + 19));
      v7 = v18;
      v4 = v6;
    }
    ((void (__fastcall *)(LPSTREAM))v7->lpVtbl->Release)(v7);
LABEL_24:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_25:
  v15 = v20;
  v20 = 0LL;
  if ( v15 )
    ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
  v16 = v21;
  v21 = 0LL;
  if ( v16 )
    ((void (__fastcall *)(struct IUnknown *))v16->lpVtbl->Release)(v16);
  return (unsigned int)v4;
}
