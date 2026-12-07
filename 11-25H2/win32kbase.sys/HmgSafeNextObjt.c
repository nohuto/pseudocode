/*
 * XREFs of HmgSafeNextObjt
 * Callers:
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 *     ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vMarkSurfacesWithHDEV@@YAXPEAUHDEV__@@@Z
 *     bDynamicModeChange
 *     bDynamicProcessAllDriverRealizations
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     <none>
 */

__int64 __fastcall HmgSafeNextObjt(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 SessionState; // rax
  struct _KTHREAD *CurrentThread; // r12
  __int64 v8; // r13
  __int64 v9; // r10
  __int64 v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // rbp
  unsigned int v13; // r9d
  unsigned int v14; // r14d
  unsigned int v15; // ecx
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // r11
  unsigned __int64 v19; // rdx
  unsigned int v20; // ecx
  __int64 v21; // rdi
  __int64 v22; // rax
  unsigned int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned __int64 v26; // r8
  __int64 v28; // [rsp+40h] [rbp-38h]
  char v29; // [rsp+88h] [rbp+10h]

  v29 = a2;
  v5 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  CurrentThread = KeGetCurrentThread();
  v8 = *(_QWORD *)(SessionState + 88);
  while ( 1 )
  {
    v9 = 0LL;
    while ( 1 )
    {
LABEL_3:
      v10 = *(_QWORD *)(v8 + 5672);
      v11 = *(_DWORD *)v10;
      while ( 1 )
      {
        if ( ++v5 >= v11 )
        {
          goto LABEL_40;
        }
        v12 = *(_QWORD *)(v10 + 16);
        v13 = *(_DWORD *)(v12 + 2056);
        v14 = v13 + ((*(unsigned __int16 *)(v12 + 2) + 0xFFFF) << 16);
        if ( v5 < v14 )
        {
          if ( v5 >= v13 )
          {
            v15 = ((v5 - v13) >> 16) + 1;
          }
          else
          {
            v15 = 0;
          }
          v16 = *(_QWORD *)(v12 + 8LL * v15 + 8);
          if ( v15 )
          {
            v17 = v5 + ((1 - v15) << 16) - v13;
          }
          else
          {
            v17 = v5;
          }
          v18 = 0LL;
          if ( v17 < *(_DWORD *)(v16 + 20) )
          {
            if ( *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v16 + 24) + 8 * ((unsigned __int64)v17 >> 8))
                           + 16LL * (unsigned __int8)v17
                           + 8) )
            {
              v18 = *(_QWORD *)v16 + 24LL * v17;
            }
            v9 = 0LL;
          }
          if ( v18 )
          {
            break;
          }
        }
      }
      if ( !v5 )
      {
LABEL_40:
        *a3 = 0LL;
        return 0LL;
      }
      if ( *(_BYTE *)(v18 + 14) == v29 )
      {
        v19 = v5;
        if ( v5 >= 0x10000 )
        {
          if ( v11 <= 0x10000 )
          {
            v19 = (unsigned __int16)v5;
          }
          else
          {
            if ( (unsigned __int16)v5 < v14 )
            {
              v20 = (unsigned __int16)v5 >= v13 ? (((unsigned __int16)v5 - v13) >> 16) + 1 : 0;
              v21 = *(_QWORD *)(v12 + 8LL * v20 + 8);
              v22 = v20 ? (unsigned __int16)v5 + ((1 - v20) << 16) - v13 : (unsigned __int16)v5;
              if ( (unsigned int)v22 < *(_DWORD *)(v21 + 20) )
              {
                v9 = *(_QWORD *)v21 + 24 * v22;
              }
            }
            if ( *(unsigned __int8 *)(v9 + 13) == HIWORD(v5) )
            {
              v19 = (unsigned __int16)v5;
            }
            v9 = 0LL;
          }
        }
        if ( (unsigned int)v19 >= v14 )
        {
          goto LABEL_49;
        }
        v23 = (unsigned int)v19 >= v13 ? (((unsigned int)v19 - v13) >> 16) + 1 : 0;
        v24 = *(_QWORD *)(v12 + 8LL * v23 + 8);
        if ( v23 )
        {
          v19 = ((1 - v23) << 16) - v13 + (unsigned int)v19;
        }
        if ( (unsigned int)v19 >= *(_DWORD *)(v24 + 20) )
        {
LABEL_49:
          v25 = 0LL;
        }
        else
        {
          v25 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v24 + 24) + 8 * (v19 >> 8)) + 16LL * (unsigned __int8)v19 + 8);
        }
        if ( (*(_BYTE *)(v18 + 15) & 0x40) == 0
          || *(_WORD *)(v25 + 12) && *(struct _KTHREAD **)(v25 + 16) == CurrentThread )
        {
          break;
        }
      }
    }
    v26 = (unsigned __int16)v5 | (unsigned __int64)(*(unsigned __int16 *)(v18 + 12) << 16);
    if ( (_DWORD)v26 == (unsigned int)*(_QWORD *)v25 )
    {
      break;
    }
    LODWORD(v28) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 47LL, v18, *(_QWORD *)v25, v26, 0LL, 0LL, v28);
  }
  if ( !v26 )
  {
    goto LABEL_3;
  }
  *a3 = v25;
  return v5;
}
