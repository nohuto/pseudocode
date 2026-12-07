/*
 * XREFs of ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 * Callers:
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 * Callees:
 *     ?DisableCascadedSignaling@CFlipExBuffer@@QEAAXXZ
 *     ?FromBuffer@CFlipExBuffer@@SAPEAV1@PEAVCCompositionBuffer@@@Z
 *     ?InsertCascadedTokenSignal@CFlipExBuffer@@QEAAJ_K@Z
 *     ?InsertCascadedTokenWait@CFlipExBuffer@@QEAAJPEA_K0@Z
 *     ?NotifyFrame@CPresentRate@@QEAAXXZ
 *     ?PairBind@CCompositionSurface@@IEAAJPEAVCFlipExBuffer@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CompositionSurfaceObject::NotifyTokenCompleted(
        CompositionSurfaceObject *this,
        const struct CFlipToken *a2)
{
  char *v3; // rbp
  unsigned __int64 *v4; // rdi
  int v5; // ebx
  unsigned __int64 v7; // rsi
  char *i; // rax
  CFlipExBuffer *v9; // rsi
  int inserted; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  _OWORD *v13; // rax
  _OWORD *v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  unsigned __int64 v22; // r8
  __int128 v23; // xmm1
  unsigned __int64 v24; // rdx
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int64 v27; // rax
  unsigned __int64 v28; // [rsp+30h] [rbp-218h] BYREF
  unsigned __int64 v29[3]; // [rsp+38h] [rbp-210h] BYREF
  _BYTE v30[464]; // [rsp+50h] [rbp-1F8h] BYREF

  v3 = (char *)this + 40;
  v4 = (unsigned __int64 *)((char *)this + 48);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)PsGetCurrentThreadId();
  v5 = 0;
  CPresentRate::NotifyFrame((CPresentRate *)(v3 + 56));
  if ( *((_QWORD *)v3 + 18) )
  {
    v7 = 0LL;
    v5 = -1073741275;
    if ( *((_DWORD *)v3 + 30) )
    {
      for ( i = (char *)*((_QWORD *)v3 + 13); i != v3 + 104; i = *(char **)i )
      {
        if ( *((_QWORD *)i - 1) == *((_QWORD *)a2 + 7) )
        {
          v7 = (unsigned __int64)(i - 24);
          v5 = 0;
          break;
        }
      }
    }
    if ( v5 >= 0 )
    {
      v29[0] = 0LL;
      v28 = 0LL;
      memset(v30, 0, 0x1C8uLL);
      v9 = CFlipExBuffer::FromBuffer(v7);
      inserted = CFlipExBuffer::InsertCascadedTokenWait(v9, v29, &v28);
      v5 = inserted;
      if ( inserted >= 0
        || inserted == -1073741267
        && (CFlipExBuffer::DisableCascadedSignaling(v9),
            LOBYTE(v11) = 1,
            v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v3 + 18) + 32LL))(*((_QWORD *)v3 + 18), v11),
            v5 >= 0)
        && (v5 = CCompositionSurface::PairBind((CCompositionSurface *)v3, v9), v5 >= 0)
        && (v5 = CFlipExBuffer::InsertCascadedTokenWait(v9, v29, &v28), v5 >= 0) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 168LL))(a2) )
        {
          v12 = 3LL;
          v13 = (_OWORD *)((char *)a2 + 120);
          v14 = v30;
          do
          {
            v15 = v13[1];
            *v14 = *v13;
            v16 = v13[2];
            v14[1] = v15;
            v17 = v13[3];
            v14[2] = v16;
            v18 = v13[4];
            v14[3] = v17;
            v19 = v13[5];
            v14[4] = v18;
            v20 = v13[6];
            v14[5] = v19;
            v21 = v13[7];
            v13 += 8;
            v14[6] = v20;
            v14 += 8;
            *(v14 - 1) = v21;
            --v12;
          }
          while ( v12 );
          v22 = v28;
          v23 = v13[1];
          v24 = v29[0];
          *v14 = *v13;
          v25 = v13[2];
          v14[1] = v23;
          v26 = v13[3];
          v27 = *((_QWORD *)v13 + 8);
          v14[2] = v25;
          v14[3] = v26;
          *((_QWORD *)v14 + 8) = v27;
          v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64, _BYTE *))(**((_QWORD **)v3 + 18)
                                                                                              + 40LL))(
                 *((_QWORD *)v3 + 18),
                 v24,
                 v22,
                 v30);
          if ( v5 < 0 )
          {
            CFlipExBuffer::InsertCascadedTokenSignal(v9, v28);
          }
        }
      }
    }
  }
  if ( PsGetCurrentThreadId() == (HANDLE)v4[1] )
  {
    v4[1] = 0LL;
    ExReleasePushLockExclusiveEx(v4, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v4, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
