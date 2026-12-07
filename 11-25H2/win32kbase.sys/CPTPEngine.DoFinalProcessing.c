/*
 * XREFs of ?DoFinalProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?IsTouchpadActive@CPTPEngine@@AEAAHXZ
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     ?UpdateTPContactState@CPTPEngine@@AEAAXIPEAUPTPEnginePointerNode@@@Z
 */

void __fastcall CPTPEngine::DoFinalProcessing(CPTPEngine *this, struct PTPInput *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  unsigned int v7; // r10d
  char *i; // r8
  unsigned int j; // edx
  char *v10; // rsi
  __int64 v11; // r9
  int v12; // r10d
  int v13; // ecx
  __int64 v14; // r8
  _DWORD *v15; // rdx
  unsigned int k; // ecx
  __int64 v17; // r9
  _BYTE v18[24]; // [rsp+20h] [rbp-40h]
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]

  v6 = 6LL;
  if ( !*((_DWORD *)a2 + 9) )
  {
    v7 = 0;
    for ( i = (char *)a2 + 56; v7 < *((_DWORD *)a2 + 12); ++v7 )
    {
      if ( (*((_DWORD *)this + 82 * (unsigned int)(*((_DWORD *)i + 1) % *((_DWORD *)this + 4)) + 278) & 1) != 0 )
      {
        CPTPEngine::UpdateTPContactState(
          this,
          *((_DWORD *)i + 1) % *((_DWORD *)this + 4),
          (struct PTPEnginePointerNode *)i);
      }
      i += 144;
    }
    if ( *((_DWORD *)this + 780) != 2 )
    {
      *((_DWORD *)this + 842) &= ~0x80000u;
    }
    for ( j = 0; j < 6; ++j )
    {
      if ( (*((_DWORD *)this + 82 * j + 278) & 1) != 0 )
      {
        goto LABEL_11;
      }
    }
    v14 = *((unsigned int *)a2 + 12);
    v15 = (_DWORD *)((char *)a2 + 68);
    for ( k = 0; k < (unsigned int)v14; ++k )
    {
      if ( (*v15 & 0x40000) != 0 )
      {
        *((_DWORD *)this + 842) &= 0xFF09FFFF;
        *((_DWORD *)this + 773) = 0;
        *((_DWORD *)this + 774) = 0;
        *((_DWORD *)this + 780) = 1;
        CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771, v14, a4);
        if ( *((_DWORD *)a2 + 10) || *((_DWORD *)a2 + 13) )
        {
          CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
          *((_DWORD *)a2 + 10) = 0;
        }
        *(_QWORD *)v18 = *(_QWORD *)a2;
        *(_OWORD *)&v18[8] = 0LL;
        v19 = *(_OWORD *)v18;
        v20 = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v18[8], *(__m128d *)&v18[8]);
        CBasePTPEngine::SendTelemetryOutput((__int64)this, 1, (__int64)&v19, v17);
        break;
      }
      v15 += 36;
    }
  }
LABEL_11:
  v10 = (char *)this + 1112;
  do
  {
    if ( (*(_DWORD *)v10 & 0x20000000) != 0 && *((_QWORD *)v10 + 39) != *(_QWORD *)a2 )
    {
      v19 = 0LL;
      v20 = 0LL;
      CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)&v19, a4);
      *(_DWORD *)v10 &= 0xDFFFFFFE;
    }
    v10 += 328;
    --v6;
  }
  while ( v6 );
  if ( (unsigned int)CPTPEngine::IsTouchpadActive(this) )
  {
    if ( (v12 & 1) != 0 || (v12 & 2) != 0 || (v12 & 4) != 0 || *((_DWORD *)this + 836) || *((_DWORD *)this + 780) != 1 )
    {
      v13 = 0;
    }
    else
    {
      v13 = 0x2000000;
      if ( (v12 & 0x2000000) == 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        CBasePTPEngine::SendTelemetryOutput((__int64)this, 10, (__int64)&v19, v11);
        *((_DWORD *)this + 842) &= 0xFB09FFFF;
        if ( *((_DWORD *)a2 + 10) || (v13 = 0x2000000, *((_DWORD *)a2 + 13)) )
        {
          CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
          *((_DWORD *)a2 + 10) = 0;
          v13 = 0x2000000;
        }
      }
    }
    *((_DWORD *)this + 842) = v13 | *((_DWORD *)this + 842) & 0xFDFFFFFF;
  }
  else
  {
    v19 = 0LL;
    v20 = 0LL;
    *((_DWORD *)this + 842) = v12 & 0xF9FFFFFF | 0x2000000;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 9, (__int64)&v19, v11);
  }
}
