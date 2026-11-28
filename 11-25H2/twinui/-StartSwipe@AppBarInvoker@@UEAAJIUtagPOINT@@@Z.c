/*
 * XREFs of ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D6110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x1800C0E0C (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x1801D5A24 (-DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801D5B04 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppBarInvoker::StartSwipe(AppBarInvoker *this, __int64 a2, struct tagPOINT a3)
{
  HRESULT v6; // eax
  int v7; // ebx
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, struct tagPOINT, __int64, __int64 *); // rsi
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, GUID *, __int64 *); // rsi
  int v19; // eax
  __int64 v20; // rdx
  unsigned int IsWindowServiceSupported; // esi
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v28; // [rsp+70h] [rbp+20h] BYREF
  __int64 v29; // [rsp+88h] [rbp+38h] BYREF

  if ( !*((_QWORD *)this + 8) )
    return 2LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v29 = 0LL;
    v8 = ppvOut;
    v9 = *(__int64 (__fastcall **)(void *, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)ppvOut + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v9)(v8, a3, 1LL, &v29);
    v7 = 0;
    if ( v10 != -2147023728 )
      v7 = v10;
    if ( v7 < 0 )
    {
      v11 = (unsigned int)v7;
      v12 = 206LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)v11);
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
      goto LABEL_32;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8)) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8), 0LL);
      v28 = 0;
      v13 = *((_QWORD *)this + 7);
      if ( v13 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 104LL))(v13, v29, &v28) >= 0 && v28 )
        {
          v14 = AppBarInvoker::FireEvent((__int64)this - 24, 0, 0);
          v7 = v14;
          if ( v14 >= 0 )
          {
            v15 = AppBarInvoker::FireEvent((__int64)this - 24, 1, 0);
            v7 = v15;
            if ( v15 >= 0 )
            {
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
              v7 = 2;
              goto LABEL_32;
            }
            v11 = (unsigned int)v15;
            v12 = 220LL;
          }
          else
          {
            v11 = (unsigned int)v14;
            v12 = 219LL;
          }
          goto LABEL_9;
        }
      }
    }
    LOBYTE(v16) = 1;
    if ( v29
      && ((*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 328LL))(v29, 5LL)
       || (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 328LL))(v29, 0LL)) )
    {
      v24 = 0LL;
      v17 = v29;
      v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v29 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      v19 = v18(v17, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v24);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = 235LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
        goto LABEL_31;
      }
      v26 = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 32LL))(v24, &v26);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = 238LL;
        goto LABEL_24;
      }
      IsWindowServiceSupported = CoreIsWindowServiceSupported(v26, &SID_EdgeGesture);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      v16 = IsWindowServiceSupported >> 31;
      if ( !(_BYTE)v16 )
      {
        AppBarInvoker::DismissAllLightDismiss((IUnknown **)this - 3);
        *((struct tagPOINT *)this + 5) = a3;
        *((_BYTE *)this + 48) = 0;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)this + 7, v29);
        LOBYTE(v22) = 1;
        v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 24LL))(
                *((_QWORD *)this + 8),
                *((_QWORD *)this - 1),
                v29,
                v22);
        v7 = v23;
        if ( v23 < 0 )
        {
          v11 = (unsigned int)v23;
          v12 = 255LL;
          goto LABEL_9;
        }
      }
    }
    v7 = 2 * (unsigned __int8)v16;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC5,
    (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    (const char *)(unsigned int)v6);
LABEL_32:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
