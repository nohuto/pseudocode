/*
 * XREFs of ?UpdateStats@CConnection@DirectComposition@@AEAAXPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 * Callers:
 *     ?ConfirmFrame@CConnection@DirectComposition@@QEAAJPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 * Callees:
 *     ?DiscardFrame@CConnection@DirectComposition@@AEAAJ_K@Z
 *     ?RetireFrame@CConnection@DirectComposition@@AEAAJ_KAEBUtagCOMPOSITION_STATS_2@@@Z
 *     ?UpdateCompletedStats@CFrameStats@CConnection@DirectComposition@@QEAA_NAEBUtagCOMPOSITION_CONFIRM_FRAME_INFO@@PEAV23@@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CConnection::UpdateStats(
        DirectComposition::CConnection *this,
        struct tagCOMPOSITION_CONFIRM_FRAME_INFO *a2)
{
  char *v2; // rbx
  __int64 v5; // r13
  char v6; // si
  unsigned __int64 v7; // rcx
  unsigned int v8; // ebx
  DirectComposition::CConnection::CFrameStats *v9; // rcx
  __int64 *v10; // r15
  char *v11; // rbx
  char **v12; // r15
  char *v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  char *v19; // rax
  unsigned int v20; // ebp
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // eax
  unsigned int i; // ecx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int64 *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rbp
  unsigned int v32; // edx
  __int64 v33; // rdx
  __int64 v34; // [rsp+50h] [rbp+8h] BYREF

  v2 = (char *)this + 376;
  v5 = 0LL;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 47, 0);
  v6 = 1;
  v2[8] = 1;
  *((_QWORD *)this + 51) = *(_QWORD *)a2;
  v7 = *(_QWORD *)a2 % 0x12CuLL;
  *((_DWORD *)this + 98) = v7;
  if ( (_DWORD)v7 )
  {
    v8 = v7 - 1;
  }
  else
  {
    v8 = 299;
  }
  do
  {
    v9 = (DirectComposition::CConnection *)((char *)this + 528 * v8 + 424);
    v10 = (__int64 *)((char *)v9 + 8);
    if ( !DirectComposition::CConnection::CFrameStats::UpdateCompletedStats(v9, a2, this) )
    {
      v5 = *v10;
    }
    if ( (unsigned __int64)*v10 <= *((_QWORD *)this + 52) )
    {
      break;
    }
    if ( v8 )
    {
      --v8;
    }
    else
    {
      v8 = 299;
    }
  }
  while ( v8 != *((_DWORD *)this + 98) );
  v11 = (char *)this + 528 * *((unsigned int *)this + 98);
  if ( !v11[425] )
  {
    v33 = *((_QWORD *)v11 + 54);
    if ( v33 )
    {
      DirectComposition::CConnection::DiscardFrame(this, v33);
    }
  }
  v12 = (char **)(v11 + 464);
  v11[425] = 0;
  v13 = (char *)*((_QWORD *)v11 + 58);
  if ( v13 && v13 != v11 + 472 )
  {
    GreDeleteFastMutex(v13);
    *v12 = 0LL;
  }
  *((_QWORD *)v11 + 54) = *(_QWORD *)a2;
  *(_OWORD *)(v11 + 440) = *(_OWORD *)((char *)a2 + 8);
  *((_QWORD *)v11 + 57) = *((_QWORD *)a2 + 3);
  v14 = *((_DWORD *)a2 + 10);
  *((_DWORD *)v11 + 107) = v14;
  if ( v14 > 4 )
  {
    v19 = (char *)*((_QWORD *)a2 + 6);
  }
  else
  {
    v15 = 0;
    if ( v14 )
    {
      do
      {
        v16 = v15++;
        v17 = 120 * v16;
        v18 = *((_QWORD *)a2 + 6);
        *(_OWORD *)&v11[v17 + 472] = *(_OWORD *)(v17 + v18);
        *(_OWORD *)&v11[v17 + 488] = *(_OWORD *)(v17 + v18 + 16);
        *(_OWORD *)&v11[v17 + 504] = *(_OWORD *)(v17 + v18 + 32);
        *(_OWORD *)&v11[v17 + 520] = *(_OWORD *)(v17 + v18 + 48);
        *(_OWORD *)&v11[v17 + 536] = *(_OWORD *)(v17 + v18 + 64);
        *(_OWORD *)&v11[v17 + 552] = *(_OWORD *)(v17 + v18 + 80);
        *(_OWORD *)&v11[v17 + 568] = *(_OWORD *)(v17 + v18 + 96);
        *(_QWORD *)&v11[v17 + 584] = *(_QWORD *)(v17 + v18 + 112);
      }
      while ( v15 < *((_DWORD *)v11 + 107) );
    }
    v19 = v11 + 472;
    v12 = (char **)(v11 + 464);
  }
  *v12 = v19;
  v20 = 0;
  if ( !*((_DWORD *)v11 + 107) )
  {
    goto LABEL_35;
  }
  do
  {
    v21 = 120LL * v20;
    v22 = *((_QWORD *)v11 + 58);
    if ( *(_QWORD *)(v21 + v22 + 40) && (v32 = *(_DWORD *)(v21 + v22 + 56)) != 0 && v32 <= *(_DWORD *)(v21 + v22 + 88) )
    {
      if ( !v20 )
      {
        DirectComposition::CConnection::RetireFrame(
          this,
          *((_QWORD *)v11 + 54),
          (const struct tagCOMPOSITION_STATS_2 *)(v22 + 88));
        v11[425] = 1;
      }
    }
    else
    {
      *(_DWORD *)(v21 + v22 + 88) = 0;
      *(_DWORD *)(*((_QWORD *)v11 + 58) + v21 + 92) = 0;
      *(_DWORD *)(*((_QWORD *)v11 + 58) + v21 + 96) = 0;
      *(_QWORD *)(*((_QWORD *)v11 + 58) + v21 + 104) = 0LL;
    }
    v23 = *((_DWORD *)v11 + 107);
    ++v20;
  }
  while ( v20 < v23 );
  if ( !v23 || !*(_QWORD *)(*((_QWORD *)v11 + 58) + 40LL) )
  {
LABEL_35:
    v30 = *((_QWORD *)this + 24);
    v31 = *((_QWORD *)v11 + 54);
    v34 = 0LL;
    if ( v30 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v30 + 32LL))(v30, v31, &v34) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 32LL))(v34);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL))(v34);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 24LL))(*((_QWORD *)this + 24), v31);
    }
    v11[425] = 1;
  }
  for ( i = 0; i < *((_DWORD *)v11 + 107); ++i )
  {
    v25 = 120LL * i;
    v26 = *((_QWORD *)v11 + 58);
    if ( *(_QWORD *)(v25 + v26 + 40) && *(_DWORD *)(v25 + v26 + 56) && !*(_DWORD *)(v25 + v26 + 88) )
    {
      v6 = 0;
      break;
    }
  }
  v11[424] = v6;
  if ( v5 )
  {
    v27 = v5 - 1;
  }
  else
  {
    v27 = *((_QWORD *)this + 51);
    if ( !v6 )
    {
      --v27;
    }
  }
  *((_QWORD *)this + 52) = v27;
  v28 = *((_QWORD *)this + 24);
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 40LL))(v28);
  }
  v29 = (unsigned __int64 *)((char *)this + 376);
  if ( *((_BYTE *)this + 384) )
  {
    ExReleasePushLockExclusiveEx(v29, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v29, 0);
  }
}
