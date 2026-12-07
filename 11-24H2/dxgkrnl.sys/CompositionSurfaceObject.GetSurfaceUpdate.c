/*
 * XREFs of ?GetSurfaceUpdate@CompositionSurfaceObject@@QEAAJ_KPEAUCSM_SURFACE_UPDATE_@@@Z
 * Callers:
 *     ?ReleaseAnalogTokensAndGetUpdates@CTokenQueue@@QEAA_NIPEAUCSM_SURFACE_UPDATE_@@IPEA_NPEAIPEAPEAVCToken@@@Z
 * Callees:
 *     ?GetCurrentRealization@CFlipExBuffer@@UEBAJPEAPEAVCBufferRealization@@@Z
 *     ?GetIndependentFlipState@CFlipExBuffer@@UEBA?AW4IndependentFlipState@@XZ
 *     ?HasRecievedUpdates@CFlipExBuffer@@UEBA_NXZ
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CompositionSurfaceObject::GetSurfaceUpdate(
        CompositionSurfaceObject *this,
        __int64 a2,
        struct CSM_SURFACE_UPDATE_ *a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rbx
  _QWORD *v8; // rbp
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v10; // rcx
  _QWORD *v12; // r15
  bool (__fastcall *v13)(CFlipExBuffer *); // rax
  CFlipExBuffer *v14; // rcx
  bool HasRecievedUpdates; // al
  __int64 v16; // rax
  __int64 (__fastcall *v17)(CFlipExBuffer *, struct CBufferRealization **); // rax
  int CurrentRealization; // eax
  char v19; // al
  _DWORD *v20; // r15
  __int64 v21; // r12
  int v22; // eax
  __int128 v23; // xmm0
  __int64 (__fastcall *v24)(__int64); // rax
  int IndependentFlipState; // eax
  int v26; // [rsp+70h] [rbp+8h] BYREF
  struct CBufferRealization *v27; // [rsp+88h] [rbp+20h] BYREF

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
  v6 = -1073741823;
  if ( (*((_QWORD *)this + 11) != a2 || !a2) && *((int *)this + 16) > 0 )
  {
    v7 = 0LL;
    if ( !*((_DWORD *)this + 40) )
    {
      goto LABEL_5;
    }
    v8 = (_QWORD *)*((_QWORD *)this + 19);
    if ( v8 == (_QWORD *)((char *)this + 144) )
    {
      goto LABEL_5;
    }
    do
    {
      v12 = v8 - 3;
      v13 = *(bool (__fastcall **)(CFlipExBuffer *))(*(v8 - 3) + 24LL);
      v14 = (CFlipExBuffer *)(v8 - 3);
      if ( v13 == CFlipExBuffer::HasRecievedUpdates )
      {
        HasRecievedUpdates = CFlipExBuffer::HasRecievedUpdates(v14);
      }
      else
      {
        HasRecievedUpdates = v13(v14);
      }
      if ( !HasRecievedUpdates )
      {
        break;
      }
      v8 = (_QWORD *)v8[1];
      v7 = (__int64)v12;
    }
    while ( v8 != (_QWORD *)((char *)this + 144) );
    if ( !v7 )
    {
LABEL_5:
      memset((char *)a3 + 4, 0, 0x174uLL);
      *(_DWORD *)a3 = 2;
      v6 = 0;
      *(_QWORD *)((char *)a3 + 4) = *((_QWORD *)this + 3);
LABEL_6:
      *((_QWORD *)this + 11) = a2;
      goto LABEL_7;
    }
    v16 = *(_QWORD *)v7;
    v27 = 0LL;
    v17 = *(__int64 (__fastcall **)(CFlipExBuffer *, struct CBufferRealization **))(v16 + 240);
    if ( v17 == CFlipExBuffer::GetCurrentRealization )
    {
      CurrentRealization = CFlipExBuffer::GetCurrentRealization((CFlipExBuffer *)v7, &v27);
    }
    else
    {
      CurrentRealization = v17((CFlipExBuffer *)v7, &v27);
    }
    v6 = CurrentRealization;
    if ( CurrentRealization >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 176LL))(v7);
      v26 = 0;
      v20 = (_DWORD *)((char *)a3 + 192);
      *(_DWORD *)a3 = 3 - (v19 != 0);
      *(_QWORD *)((char *)a3 + 4) = *((_QWORD *)this + 3);
      *((_QWORD *)a3 + 2) = *(_QWORD *)(v7 + 16);
      *((_DWORD *)a3 + 6) = *((_DWORD *)v27 + 7);
      *((_DWORD *)a3 + 7) = *(_DWORD *)(v7 + 292);
      v21 = *(_QWORD *)(v7 + 296);
      *((_DWORD *)a3 + 48) = 10;
      v22 = (*(__int64 (__fastcall **)(__int64, char *, char *, int *))(*(_QWORD *)v21 + 56LL))(
              v21,
              (char *)a3 + 192,
              (char *)a3 + 32,
              &v26);
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          *v20 = -1;
        }
        else if ( v22 == -1073741789 && v26 == 2 )
        {
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 64LL))(v21, (char *)a3 + 32);
          *v20 = 1;
        }
      }
      else
      {
        *v20 = 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      *(_OWORD *)((char *)a3 + 196) = *(_OWORD *)(v7 + 304);
      *(_QWORD *)((char *)a3 + 212) = *(_QWORD *)(v7 + 320);
      *((_DWORD *)a3 + 55) = *(_DWORD *)(v7 + 328);
      v23 = *(_OWORD *)(v7 + 48);
      *(_DWORD *)(v7 + 304) = 0;
      *(_BYTE *)(v7 + 43) = 0;
      *((_OWORD *)a3 + 14) = v23;
      *((_OWORD *)a3 + 15) = *(_OWORD *)(v7 + 64);
      *((_OWORD *)a3 + 16) = *(_OWORD *)(v7 + 80);
      *((_OWORD *)a3 + 17) = *(_OWORD *)(v7 + 96);
      *((_OWORD *)a3 + 18) = *(_OWORD *)(v7 + 112);
      *((_OWORD *)a3 + 19) = *(_OWORD *)(v7 + 128);
      *((_OWORD *)a3 + 20) = *(_OWORD *)(v7 + 144);
      *((_OWORD *)a3 + 21) = *(_OWORD *)(v7 + 160);
      *((_OWORD *)a3 + 22) = *(_OWORD *)(v7 + 176);
      v24 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 200LL);
      if ( v24 == CFlipExBuffer::GetIndependentFlipState )
      {
        IndependentFlipState = CFlipExBuffer::GetIndependentFlipState(v7);
      }
      else
      {
        IndependentFlipState = v24(v7);
      }
      *((_DWORD *)a3 + 92) = IndependentFlipState;
      *((_DWORD *)a3 + 93) = *((_DWORD *)v27 + 20);
      goto LABEL_6;
    }
  }
LABEL_7:
  CurrentThreadId = PsGetCurrentThreadId();
  v10 = (unsigned __int64 *)((char *)this + 48);
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
    ExReleasePushLockExclusiveEx(v10, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v10, 0);
  }
  KeLeaveCriticalRegion();
  return v6;
}
