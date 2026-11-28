/*
 * XREFs of ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180469230
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B11C0 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802A361C (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1802A3878 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1802A3DBC (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1802A9C9C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1802AAAA8 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z @ 0x180468F5C (--_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z.c)
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z @ 0x180469558 (-Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ @ 0x180469614 (-Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CscTransitionItemsOnline(HWND a1, struct IShellItemArray *a2)
{
  struct IShellItemArray *v2; // r13
  int v3; // ebx
  unsigned int v4; // edi
  const unsigned __int16 **v5; // r14
  _DWORD *v6; // rax
  _DWORD *v7; // r15
  __int64 v8; // rsi
  const unsigned __int16 *v9; // rax
  unsigned int i; // ecx
  struct IShellItemArray *v11; // rdi
  LPVOID *v12; // rdi
  void *v14; // [rsp+20h] [rbp-39h] BYREF
  struct IShellItemArray *v15; // [rsp+28h] [rbp-31h]
  HWND v16; // [rsp+30h] [rbp-29h]
  unsigned int v17; // [rsp+38h] [rbp-21h] BYREF
  struct IShellItem *v18; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-11h] BYREF
  int v20; // [rsp+60h] [rbp+7h]
  int v21; // [rsp+64h] [rbp+Bh]
  void **v22; // [rsp+68h] [rbp+Fh] BYREF
  int v23; // [rsp+70h] [rbp+17h]
  int v24; // [rsp+74h] [rbp+1Bh]
  const unsigned __int16 *v25; // [rsp+78h] [rbp+1Fh]
  HWND v26; // [rsp+80h] [rbp+27h]

  v2 = a2;
  v15 = a2;
  v16 = a1;
  v3 = -2147467259;
  v4 = 0;
  v17 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v17) >= 0 )
  {
    if ( v17 )
    {
      v19[1] = 0LL;
      v19[2] = 0LL;
      v20 = 2;
      v21 = -1;
      v19[0] = &CCscComTaskContext::`vftable';
      v14 = 0LL;
      v3 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v19, &v14);
      if ( v3 >= 0 )
      {
        v5 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v17);
        v6 = CoTaskMemAlloc(4LL * v17);
        v7 = v6;
        if ( v5 && v6 )
        {
          v8 = 0LL;
          if ( v17 )
          {
            do
            {
              v18 = 0LL;
              if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v2->lpVtbl->GetItemAt)(
                     v2,
                     v4,
                     &v18) >= 0 )
              {
                v3 = ConvertItemToUNCPath(v18, (unsigned __int16 **)&v5[v8]);
                if ( v3 >= 0 )
                {
                  v9 = v5[v8];
                  v23 = 0;
                  v24 = 0;
                  v22 = &CTransitionCscScopeOnlineTask::`vftable';
                  v25 = v9;
                  v26 = v16;
                  v3 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v14, (__int64)&v22);
                  v7[v8] = v3;
                  v8 = (unsigned int)(v8 + 1);
                }
                v2 = v15;
              }
              ++v4;
            }
            while ( v4 < v17 );
          }
          for ( i = 0; i < (unsigned int)v8; ++i )
          {
            if ( (int)v7[i] < 0 )
            {
              v11 = (struct IShellItemArray *)operator new(0xC0uLL);
              v15 = v11;
              if ( v11 )
              {
                v11->lpVtbl = (struct IShellItemArrayVtbl *)v16;
                v11[1].lpVtbl = 0LL;
                v11[22].lpVtbl = 0LL;
                LODWORD(v11[23].lpVtbl) = 0;
                v3 = CCscWorkOnlineErrorTaskDialog::Init((CCscWorkOnlineErrorTaskDialog *)v11, v5, v8);
                if ( v3 >= 0 )
                {
                  v3 = CCscWorkOnlineErrorTaskDialog::Run((CCscWorkOnlineErrorTaskDialog *)v11);
                  CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'((CCscWorkOnlineErrorTaskDialog *)v11);
                }
              }
              else
              {
                v3 = -2147024882;
              }
              break;
            }
          }
          CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v14);
          CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v14);
          if ( (_DWORD)v8 )
          {
            v12 = (LPVOID *)v5;
            do
            {
              CoTaskMemFree(*v12++);
              --v8;
            }
            while ( v8 );
          }
          CoTaskMemFree(v5);
          CoTaskMemFree(v7);
        }
        else
        {
          CoTaskMemFree(v5);
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)v3;
}
