/*
 * XREFs of ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18045CFC4
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AFA50 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802A1B0C (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1802A1D68 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1802A22AC (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1802A838C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1802A9258 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ??0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z @ 0x18045CD30 (--0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z.c)
 *     ??_GCCscWorkOfflineTaskDialog@@QEAAPEAXI@Z @ 0x18045CEF0 (--_GCCscWorkOfflineTaskDialog@@QEAAPEAXI@Z.c)
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x18045D458 (-Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?Run@CCscWorkOfflineTaskDialog@@QEAAJXZ @ 0x18045D5A4 (-Run@CCscWorkOfflineTaskDialog@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CscTransitionItemsOffline(HWND a1, struct IShellItemArray *a2, int *a3)
{
  HWND v4; // r13
  unsigned int v5; // esi
  int v6; // ebx
  const unsigned __int16 **v7; // r14
  __int64 v8; // rdi
  const unsigned __int16 *v9; // rax
  CCscWorkOfflineTaskDialog *v10; // rax
  CCscWorkOfflineTaskDialog *v11; // rax
  CCscWorkOfflineTaskDialog *v12; // rsi
  LPVOID *v13; // rsi
  void *v15; // [rsp+20h] [rbp-59h] BYREF
  HWND v16; // [rsp+28h] [rbp-51h]
  struct IShellItemArray *v17; // [rsp+30h] [rbp-49h]
  unsigned int v18; // [rsp+38h] [rbp-41h] BYREF
  struct IShellItem *v19; // [rsp+40h] [rbp-39h] BYREF
  void **v20; // [rsp+48h] [rbp-31h] BYREF
  int v21; // [rsp+50h] [rbp-29h]
  int v22; // [rsp+54h] [rbp-25h]
  const unsigned __int16 *v23; // [rsp+58h] [rbp-21h]
  HWND v24; // [rsp+60h] [rbp-19h]
  int v25; // [rsp+68h] [rbp-11h]
  int v26; // [rsp+6Ch] [rbp-Dh]
  _QWORD v27[3]; // [rsp+70h] [rbp-9h] BYREF
  int v28; // [rsp+88h] [rbp+Fh]
  int v29; // [rsp+8Ch] [rbp+13h]

  v17 = a2;
  v4 = a1;
  v16 = a1;
  v5 = 0;
  *a3 = 0;
  v6 = -2147467259;
  v18 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v18) >= 0 && v18 )
  {
    v27[1] = 0LL;
    v27[2] = 0LL;
    v28 = 2;
    v29 = -1;
    v27[0] = &CCscComTaskContext::`vftable';
    v7 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v18);
    if ( v7 )
    {
      v8 = 0LL;
      v15 = 0LL;
      v6 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v27, &v15);
      if ( v6 >= 0 )
      {
        if ( v18 )
        {
          do
          {
            v19 = 0LL;
            if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v17->lpVtbl->GetItemAt)(
                   v17,
                   v5,
                   &v19) >= 0 )
            {
              v6 = ConvertItemToUNCPath(v19, (unsigned __int16 **)&v7[v8]);
              if ( v6 < 0 )
              {
                v4 = v16;
              }
              else
              {
                v9 = v7[v8];
                v21 = 0;
                v22 = 0;
                v20 = &CTransitionCscScopeOfflineTask::`vftable';
                v23 = v9;
                v4 = v16;
                v24 = v16;
                v25 = 0;
                v26 = 0;
                v6 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v15, (__int64)&v20);
                if ( v6 >= 0 )
                  *a3 |= v25;
                v8 = (unsigned int)(v8 + 1);
              }
            }
            ++v5;
          }
          while ( v5 < v18 );
        }
        CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v15);
        CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v15);
        if ( *a3 )
        {
          v10 = (CCscWorkOfflineTaskDialog *)operator new(0x1C0uLL);
          v17 = (struct IShellItemArray *)v10;
          if ( v10 && (v11 = CCscWorkOfflineTaskDialog::CCscWorkOfflineTaskDialog(v10, v4), (v12 = v11) != 0LL) )
          {
            v6 = CCscWorkOfflineTaskDialog::Init(v11, v7, v8);
            if ( v6 >= 0 )
            {
              v6 = CCscWorkOfflineTaskDialog::Run(v12);
              CCscWorkOfflineTaskDialog::`scalar deleting destructor'(v12);
            }
          }
          else
          {
            v6 = -2147024882;
          }
        }
        if ( (_DWORD)v8 )
        {
          v13 = (LPVOID *)v7;
          do
          {
            CoTaskMemFree(*v13++);
            --v8;
          }
          while ( v8 );
        }
      }
      CoTaskMemFree(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
