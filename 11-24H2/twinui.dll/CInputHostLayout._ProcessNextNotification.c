/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??1IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0pdddd_EventWriteTransfer
 *     memmove_0
 *     shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(CInputHostLayout *this)
{
  RTL_SRWLOCK *v1; // rbx
  __m128i *v3; // rcx
  __int64 v4; // r8
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  __int64 v7; // r8
  HRESULT v8; // esi
  __int64 v9; // r13
  int v10; // r15d
  IUnknown *v11; // r14
  __int64 *v12; // rax
  volatile int *v13; // rdx
  UINT message; // r12d
  __int64 *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v22; // r15
  _QWORD *v23; // r13
  unsigned __int64 j; // r14
  volatile int *v25; // rdx
  void *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned __int64 i; // rbx
  __int64 v32; // rcx
  __int64 v33; // rcx
  LONG pcRef; // [rsp+48h] [rbp-69h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-61h] BYREF
  __int64 *v36; // [rsp+58h] [rbp-59h] BYREF
  void *v37; // [rsp+60h] [rbp-51h] BYREF
  IUnknown *v38; // [rsp+68h] [rbp-49h]
  __m128i v39; // [rsp+70h] [rbp-41h]
  tagMSG Msg; // [rsp+88h] [rbp-29h] BYREF
  __m128i v41; // [rsp+B8h] [rbp+7h]
  __m128i v42; // [rsp+C8h] [rbp+17h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 296);
  AcquireSRWLockExclusive((PSRWLOCK)this + 37);
  v3 = (__m128i *)*((_QWORD *)this + 38);
  v4 = *((_QWORD *)this + 39);
  v5 = v3[1];
  *(__m128i *)&Msg.hwnd = *v3;
  v39 = *(__m128i *)&Msg.hwnd;
  v6 = v3[2];
  v42 = v5;
  *(__m128i *)&Msg.time = v6;
  v41 = v3[3];
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
    {
      memmove_0(v3, &v3[4], v7 << 6);
    }
    --*((_QWORD *)this + 39);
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
      v9 = v39.m128i_i64[0];
      v10 = _mm_cvtsi128_si32(_mm_srli_si128(v39, 12));
      LODWORD(v36) = v10;
      if ( v10 == 1 )
      {
        v11 = ppunk;
        v12 = (__int64 *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
        message = Msg.message;
        v15 = v12;
        if ( v12 )
        {
          *v12 = v9;
          *((_DWORD *)v12 + 2) = message;
          v12[2] = (__int64)this;
          Microsoft::WRL::Details::SafeUnknownIncrementReference((CInputHostLayout *)((char *)this + 156), v13);
          v15[3] = (__int64)v11;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15 + 3);
          v36 = v15;
          if ( (int)CInputHostLayout::_EnsureTaskScheduler((RTL_SRWLOCK *)this, v16, v17) >= 0 )
          {
            shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
              *((_QWORD *)this + 25),
              v18,
              (__int64 *)&v36);
            v15 = v36;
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
        AcquireSRWLockExclusive((PSRWLOCK)this + 32);
        v22 = *((_QWORD *)this + 34);
        v23 = 0LL;
        if ( v22 )
        {
          v30 = 8 * v22;
          if ( !is_mul_ok(v22, 8uLL) )
          {
            v30 = -1LL;
          }
          v23 = operator new[](v30, (const struct std::nothrow_t *)&std::nothrow);
          if ( v23 )
          {
            v8 = 0;
            for ( i = 0LL; i < v22; ++i )
            {
              v32 = *(_QWORD *)(*((_QWORD *)this + 33) + 8 * i);
              v23[i] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 24LL))(v32);
            }
          }
          else
          {
            v8 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive((PSRWLOCK)this + 32);
        message = Msg.message;
        if ( v8 >= 0 )
        {
          for ( j = 0LL; j < v22; ++j )
          {
            v38 = ppunk;
            v37 = (void *)v23[j];
            v26 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v26 )
            {
              *(_QWORD *)v26 = v37;
              *((_DWORD *)v26 + 2) = message;
              *((_QWORD *)v26 + 2) = this;
              if ( this )
              {
                Microsoft::WRL::Details::SafeUnknownIncrementReference((CInputHostLayout *)((char *)this + 156), v25);
              }
              *((_QWORD *)v26 + 3) = v38;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v26 + 3);
              v37 = v26;
              if ( (int)CInputHostLayout::_EnsureTaskScheduler((RTL_SRWLOCK *)this, v27, v28) >= 0 )
              {
                shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
                  *((_QWORD *)this + 25),
                  v29,
                  (__int64 *)&v37);
                v26 = v37;
              }
            }
            else
            {
              v26 = 0LL;
            }
            if ( v26 )
            {
              IHM_PER_WINDOW_NOTIFICATION_CONTEXT::~IHM_PER_WINDOW_NOTIFICATION_CONTEXT((IHM_PER_WINDOW_NOTIFICATION_CONTEXT *)v26);
              operator delete(v26);
            }
          }
        }
        operator delete(v23);
        v10 = (int)v36;
        v9 = v39.m128i_i64[0];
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
          {
            McTemplateU0pdddd_EventWriteTransfer(
              v19,
              &ImmersiveShell_InputHost_Showing_Stop,
              v9,
              _mm_cvtsi128_si32(v42),
              _mm_cvtsi128_si32(_mm_srli_si128(v42, 4)),
              _mm_cvtsi128_si32(_mm_srli_si128(v42, 8)),
              _mm_cvtsi128_si32(_mm_srli_si128(v42, 12)));
          }
          v33 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_InputHost_Hiding_Stop,
              v20,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&v42);
          }
          v33 = 17LL;
        }
        DwmpEndTransitionRequest(v33);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
  }
  return (unsigned int)v8;
}
