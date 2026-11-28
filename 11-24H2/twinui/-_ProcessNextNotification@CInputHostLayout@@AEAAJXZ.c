/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1800900C0
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180090070 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0pdddd_EventWriteTransfer @ 0x18005E43C (McTemplateU0pdddd_EventWriteTransfer.c)
 *     ??1IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QEAA@XZ @ 0x180090630 (--1IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QEAA@XZ.c)
 *     shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x180090678 (shell--TaskScheduler--AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WIND.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x18010C1C0 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  __m128i *Ptr; // rcx
  char *v4; // r8
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  char *v7; // r8
  HRESULT v8; // esi
  __int64 v9; // r13
  int v10; // r15d
  IUnknown *v11; // r14
  __int64 *v12; // rax
  volatile int *v13; // rdx
  UINT message; // r12d
  __int64 *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v20; // r15
  _QWORD *v21; // r13
  unsigned __int64 j; // r14
  volatile int *v23; // rdx
  void *v24; // rbx
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  unsigned __int64 i; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  LONG pcRef; // [rsp+48h] [rbp-69h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-61h] BYREF
  __int64 *v32; // [rsp+58h] [rbp-59h] BYREF
  void *v33; // [rsp+60h] [rbp-51h] BYREF
  IUnknown *v34; // [rsp+68h] [rbp-49h]
  __m128i v35; // [rsp+70h] [rbp-41h]
  tagMSG Msg; // [rsp+88h] [rbp-29h] BYREF
  __m128i v37; // [rsp+B8h] [rbp+7h]
  __m128i v38; // [rsp+C8h] [rbp+17h] BYREF

  v1 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  Ptr = (__m128i *)this[38].Ptr;
  v4 = (char *)this[39].Ptr;
  v5 = Ptr[1];
  *(__m128i *)&Msg.hwnd = *Ptr;
  v35 = *(__m128i *)&Msg.hwnd;
  v6 = Ptr[2];
  v38 = v5;
  *(__m128i *)&Msg.time = v6;
  v37 = Ptr[3];
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
      memmove_0(Ptr, &Ptr[4], (_QWORD)v7 << 6);
    --this[39].Ptr;
    v8 = 0;
  }
  else
  {
    v8 = -2147316575;
  }
  ReleaseSRWLockExclusive(v1);
  if ( v8 >= 0 )
  {
    pcRef = 0;
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
    v8 = SHCreateThreadRef(&pcRef, &ppunk);
    if ( v8 >= 0 )
    {
      v9 = v35.m128i_i64[0];
      v10 = _mm_cvtsi128_si32(_mm_srli_si128(v35, 12));
      LODWORD(v32) = v10;
      if ( v10 == 1 )
      {
        v11 = ppunk;
        v12 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        message = Msg.message;
        v15 = v12;
        if ( v12 )
        {
          *v12 = v9;
          *((_DWORD *)v12 + 2) = message;
          v12[2] = (__int64)this;
          Microsoft::WRL::Details::SafeUnknownIncrementReference(
            (Microsoft::WRL::Details *)((char *)&this[19].Ptr + 4),
            v13);
          v15[3] = (__int64)v11;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15 + 3);
          v32 = v15;
          if ( (int)CInputHostLayout::_EnsureTaskScheduler((CInputHostLayout *)this) >= 0 )
          {
            shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
              this[25].Ptr,
              v16,
              &v32);
            v15 = v32;
          }
        }
        else
        {
          v15 = 0LL;
        }
        if ( v15 )
        {
          IHM_PER_WINDOW_NOTIFICATION_CONTEXT::~IHM_PER_WINDOW_NOTIFICATION_CONTEXT((IHM_PER_WINDOW_NOTIFICATION_CONTEXT *)v15);
          operator delete(v15);
        }
      }
      else
      {
        AcquireSRWLockExclusive(this + 32);
        v20 = (unsigned __int64)this[34].Ptr;
        v21 = 0LL;
        if ( v20 )
        {
          v26 = 8 * v20;
          if ( !is_mul_ok(v20, 8uLL) )
            v26 = -1LL;
          v21 = operator new[](v26, (const struct std::nothrow_t *)&std::nothrow);
          if ( v21 )
          {
            v8 = 0;
            for ( i = 0LL; i < v20; ++i )
            {
              v28 = *((_QWORD *)this[33].Ptr + i);
              v21[i] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
            }
          }
          else
          {
            v8 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(this + 32);
        message = Msg.message;
        if ( v8 >= 0 )
        {
          for ( j = 0LL; j < v20; ++j )
          {
            v34 = ppunk;
            v33 = (void *)v21[j];
            v24 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v24 )
            {
              *(_QWORD *)v24 = v33;
              *((_DWORD *)v24 + 2) = message;
              *((_QWORD *)v24 + 2) = this;
              if ( this )
                Microsoft::WRL::Details::SafeUnknownIncrementReference(
                  (Microsoft::WRL::Details *)((char *)&this[19].Ptr + 4),
                  v23);
              *((_QWORD *)v24 + 3) = v34;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v24 + 3);
              v33 = v24;
              if ( (int)CInputHostLayout::_EnsureTaskScheduler((CInputHostLayout *)this) >= 0 )
              {
                shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
                  this[25].Ptr,
                  v25,
                  &v33);
                v24 = v33;
              }
            }
            else
            {
              v24 = 0LL;
            }
            if ( v24 )
            {
              IHM_PER_WINDOW_NOTIFICATION_CONTEXT::~IHM_PER_WINDOW_NOTIFICATION_CONTEXT((IHM_PER_WINDOW_NOTIFICATION_CONTEXT *)v24);
              operator delete(v24);
            }
          }
        }
        operator delete(v21);
        v10 = (int)v32;
        v9 = v35.m128i_i64[0];
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
      while ( pcRef > 0 )
      {
        memset(&Msg, 0, sizeof(Msg));
        GetMessageW(&Msg, HWND_MESSAGE|0x2LL, 0, 0);
      }
      if ( message == 1 )
      {
        if ( v10 == 1 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0pdddd_EventWriteTransfer(
              v17,
              &ImmersiveShell_InputHost_Showing_Stop,
              v9,
              _mm_cvtsi128_si32(v38),
              _mm_cvtsi128_si32(_mm_srli_si128(v38, 4)),
              _mm_cvtsi128_si32(_mm_srli_si128(v38, 8)),
              _mm_cvtsi128_si32(_mm_srli_si128(v38, 12)));
          v29 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_InputHost_Hiding_Stop,
              v18,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&v38);
          v29 = 17LL;
        }
        DwmpEndTransitionRequest(v29);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
  }
  return (unsigned int)v8;
}
