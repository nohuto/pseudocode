/*
 * XREFs of ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1801DB5B0
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z @ 0x180491B14 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z.c)
 * Callees:
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x180228184 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x180492230 (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWit.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x180492394 (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializePreviewer(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, struct IInitializeWithStream **); // rcx
  int v5; // ebx
  int v6; // r14d
  unsigned int v7; // r9d
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r9
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  struct IShellItemVtbl *lpVtbl; // rax
  int v11; // r14d
  struct IShellItemVtbl *v12; // rax
  _QWORD *v13; // rsi
  void *v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  struct IInitializeWithStream *v17; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  v3 = (int (__fastcall ***)(_QWORD, GUID *, struct IInitializeWithStream **))*((_QWORD *)this + 14);
  v5 = 0;
  v17 = 0LL;
  v6 = 0;
  if ( (**v3)(v3, &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f, &v17) < 0
    || (v5 = CRichPreviewBackgroundThreadData::_InitializeWithStream(this, a2, v17, v7),
        ((void (__fastcall *)(struct IInitializeWithStream *))v17->lpVtbl->Release)(v17),
        !v5) )
  {
    v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
    v16 = 0LL;
    if ( (**v8)(v8, &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841, &v16) < 0 )
      goto LABEL_7;
    if ( (*(int (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, a2, 0LL) >= 0 )
      v5 = 1;
    (*(void (**)(void))(*(_QWORD *)v16 + 16LL))();
    if ( !v5 )
    {
LABEL_7:
      v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
      v16 = 0LL;
      if ( (**v9)(v9, &GUID_b7d14566_0509_4cce_a71f_0a554233bd9b, &v16) < 0 )
        goto LABEL_21;
      lpVtbl = a2->lpVtbl;
      pv = 0LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) < 0 )
      {
        v12 = a2->lpVtbl;
        v19 = 0LL;
        if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, GUID *, GUID *, __int64 *))v12->BindToHandler)(
               a2,
               0LL,
               &GUID_021003e9_aac0_4975_979f_14b5d4e717f8,
               &GUID_d5ab5937_4a2a_4c16_85b3_56bbed37487b,
               &v19) >= 0 )
        {
          v13 = (_QWORD *)((char *)this + 120);
          v14 = (void *)*((_QWORD *)this + 15);
          if ( v14 )
          {
            CoTaskMemFree(v14);
            *v13 = 0LL;
          }
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v19 + 24LL))(v19, 0LL, 4LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, *v13, 0LL) < 0 )
            {
              v6 = 1;
              CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
            }
            else
            {
              v5 = 1;
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, pv, 0LL);
        if ( v11 >= 0 )
          v5 = 1;
        CoTaskMemFree(pv);
        v6 = (unsigned int)v11 >> 31;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !v5 )
LABEL_21:
        CRichPreviewBackgroundThreadData::_NotifyError(this, v6 - 2147217663);
    }
  }
  return v5 == 0 ? 0x80004002 : 0;
}
