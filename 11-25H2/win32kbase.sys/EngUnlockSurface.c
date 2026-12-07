/*
 * XREFs of EngUnlockSurface
 * Callers:
 *     ?MulDisableSurface@@YAXPEAUDHPDEV__@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 */

void __stdcall EngUnlockSurface(SURFOBJ *pso)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  HSURF hsurf; // r15
  struct _BASEOBJECT *p_pvScan0; // r12
  struct _BASEOBJECT *v6; // rbx
  unsigned int v7; // edi
  __int64 SessionState; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // r11
  unsigned int v14; // r10d
  unsigned int v15; // ecx
  __int64 v16; // r11
  __int64 v17; // rax
  __int64 v18; // r10
  __int64 v19; // r10
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbp
  __int64 v23; // r9
  unsigned int v24; // r14d
  __int64 v25; // r11
  __int64 v26; // r10
  __int64 v27; // rsi
  unsigned int v28; // ecx
  __int64 v29; // r11
  __int64 v30; // rax

  if ( pso )
  {
    hsurf = pso->hsurf;
    p_pvScan0 = (struct _BASEOBJECT *)&pso[-1].pvScan0;
    v6 = 0LL;
    v7 = (unsigned __int16)hsurf | ((unsigned int)hsurf >> 8) & 0xFF0000;
    SessionState = W32GetSessionState(pso, v1, v2, v3);
    v9 = v7;
    v10 = 1LL;
    v11 = *(_QWORD *)(SessionState + 88);
    v12 = *(_QWORD *)(v11 + 5672);
    if ( v7 >= 0x10000 )
    {
      if ( *(_DWORD *)v12 <= 0x10000u )
      {
        v9 = (unsigned __int16)hsurf;
      }
      else
      {
        v13 = *(_QWORD *)(v12 + 16);
        v14 = *(_DWORD *)(v13 + 2056);
        if ( (unsigned __int16)hsurf >= v14 + ((*(unsigned __int16 *)(v13 + 2) + 0xFFFF) << 16) )
        {
          v18 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)hsurf >= v14 )
          {
            v15 = (((unsigned __int16)hsurf - v14) >> 16) + 1;
          }
          else
          {
            v15 = 0;
          }
          v16 = *(_QWORD *)(v13 + 8LL * v15 + 8);
          if ( v15 )
          {
            v17 = (unsigned __int16)hsurf + ((1 - v15) << 16) - v14;
          }
          else
          {
            v17 = (unsigned __int16)hsurf;
          }
          v18 = 0LL;
          if ( (unsigned int)v17 < *(_DWORD *)(v16 + 20) )
          {
            v18 = *(_QWORD *)v16 + 24 * v17;
          }
        }
        v11 = HIWORD(v7);
        if ( *(unsigned __int8 *)(v18 + 13) == (_DWORD)v11 )
        {
          v9 = (unsigned __int16)hsurf;
        }
      }
    }
    v22 = *(_QWORD *)(v12 + 16);
    v23 = *(unsigned int *)(v22 + 2056);
    v24 = v23 + ((*(unsigned __int16 *)(v22 + 2) + 0xFFFF) << 16);
    if ( (unsigned int)v9 < v24 )
    {
      if ( (unsigned int)v9 >= (unsigned int)v23 )
      {
        v11 = ((unsigned int)(v9 - v23) >> 16) + 1;
      }
      else
      {
        v11 = 0LL;
      }
      v25 = *(_QWORD *)(v22 + 8LL * (unsigned int)v11 + 8);
      if ( (_DWORD)v11 )
      {
        v9 = (unsigned int)(((1 - (_DWORD)v11) << 16) - v23 + v9);
      }
      v26 = 0LL;
      if ( (unsigned int)v9 < *(_DWORD *)(v25 + 20) )
      {
        v27 = (unsigned int)v9;
        v9 >>= 8;
        v11 = 2LL * (unsigned __int8)v27;
        if ( *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v25 + 24) + 8 * v9) + 16LL * (unsigned __int8)v27 + 8) )
        {
          v11 = 3 * v27;
          v26 = *(_QWORD *)v25 + 24 * v27;
        }
      }
      if ( v26 && *(_BYTE *)(v26 + 14) == 5 && *(_WORD *)(v26 + 12) == WORD1(hsurf) )
      {
        if ( v7 >= 0x10000 )
        {
          v9 = (unsigned __int16)hsurf;
          if ( *(_DWORD *)v12 <= 0x10000u )
          {
            v7 = (unsigned __int16)hsurf;
          }
          else
          {
            if ( (unsigned __int16)hsurf >= v24 )
            {
              v19 = 0LL;
            }
            else
            {
              if ( (unsigned __int16)hsurf >= (unsigned int)v23 )
              {
                v28 = (((unsigned __int16)hsurf - (unsigned int)v23) >> 16) + 1;
              }
              else
              {
                v28 = 0;
              }
              v29 = *(_QWORD *)(v22 + 8LL * v28 + 8);
              if ( v28 )
              {
                v30 = (unsigned __int16)hsurf + ((1 - v28) << 16) - (unsigned int)v23;
              }
              else
              {
                v30 = (unsigned __int16)hsurf;
              }
              v19 = 0LL;
              if ( (unsigned int)v30 < *(_DWORD *)(v29 + 20) )
              {
                v19 = *(_QWORD *)v29 + 24 * v30;
              }
            }
            v11 = HIWORD(v7);
            if ( *(unsigned __int8 *)(v19 + 13) == (_DWORD)v11 )
            {
              v7 = (unsigned __int16)hsurf;
            }
          }
        }
        if ( v7 < v24 )
        {
          if ( v7 >= (unsigned int)v23 )
          {
            v11 = ((v7 - (unsigned int)v23) >> 16) + 1;
          }
          else
          {
            v11 = 0LL;
          }
          v20 = *(_QWORD *)(v22 + 8LL * (unsigned int)v11 + 8);
          if ( (_DWORD)v11 )
          {
            v10 = (unsigned int)(((1 - (_DWORD)v11) << 16) - v23);
            v7 += v10;
          }
          if ( v7 < *(_DWORD *)(v20 + 20) )
          {
            v9 = (unsigned __int64)v7 >> 8;
            v11 = 2LL * (unsigned __int8)v7;
            v6 = *(struct _BASEOBJECT **)(*(_QWORD *)(**(_QWORD **)(v20 + 24) + 8 * v9) + 16LL * (unsigned __int8)v7 + 8);
          }
        }
      }
    }
    if ( p_pvScan0 == v6 )
    {
      v21 = W32GetSessionState(v11, v9, v10, v23);
      HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v21 + 88), p_pvScan0, 0LL);
    }
  }
}
