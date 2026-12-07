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
  HSURF hsurf; // r15
  struct _BASEOBJECT *p_pvScan0; // r12
  struct _BASEOBJECT *v3; // rbx
  unsigned int v4; // edi
  __int64 SessionState; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r13
  __int64 v9; // r11
  unsigned int v10; // r10d
  unsigned int v11; // ecx
  __int64 v12; // r11
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbp
  unsigned int v19; // r9d
  unsigned int v20; // r14d
  __int64 v21; // r11
  __int64 v22; // r10
  unsigned int v23; // ecx
  __int64 v24; // r11
  __int64 v25; // rax

  if ( pso )
  {
    hsurf = pso->hsurf;
    p_pvScan0 = (struct _BASEOBJECT *)&pso[-1].pvScan0;
    v3 = 0LL;
    v4 = (unsigned __int16)hsurf | ((unsigned int)hsurf >> 8) & 0xFF0000;
    SessionState = W32GetSessionState(pso);
    v6 = v4;
    v7 = *(_QWORD *)(SessionState + 88);
    v8 = *(_QWORD *)(v7 + 5672);
    if ( v4 >= 0x10000 )
    {
      if ( *(_DWORD *)v8 <= 0x10000u )
      {
        v6 = (unsigned __int16)hsurf;
      }
      else
      {
        v9 = *(_QWORD *)(v8 + 16);
        v10 = *(_DWORD *)(v9 + 2056);
        if ( (unsigned __int16)hsurf >= v10 + ((*(unsigned __int16 *)(v9 + 2) + 0xFFFF) << 16) )
        {
          v14 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)hsurf >= v10 )
          {
            v11 = (((unsigned __int16)hsurf - v10) >> 16) + 1;
          }
          else
          {
            v11 = 0;
          }
          v12 = *(_QWORD *)(v9 + 8LL * v11 + 8);
          if ( v11 )
          {
            v13 = (unsigned __int16)hsurf + ((1 - v11) << 16) - v10;
          }
          else
          {
            v13 = (unsigned __int16)hsurf;
          }
          v14 = 0LL;
          if ( (unsigned int)v13 < *(_DWORD *)(v12 + 20) )
          {
            v14 = *(_QWORD *)v12 + 24 * v13;
          }
        }
        v7 = HIWORD(v4);
        if ( *(unsigned __int8 *)(v14 + 13) == (_DWORD)v7 )
        {
          v6 = (unsigned __int16)hsurf;
        }
      }
    }
    v18 = *(_QWORD *)(v8 + 16);
    v19 = *(_DWORD *)(v18 + 2056);
    v20 = v19 + ((*(unsigned __int16 *)(v18 + 2) + 0xFFFF) << 16);
    if ( (unsigned int)v6 < v20 )
    {
      if ( (unsigned int)v6 >= v19 )
      {
        v7 = (((unsigned int)v6 - v19) >> 16) + 1;
      }
      else
      {
        v7 = 0LL;
      }
      v21 = *(_QWORD *)(v18 + 8LL * (unsigned int)v7 + 8);
      if ( (_DWORD)v7 )
      {
        v6 = ((1 - (_DWORD)v7) << 16) - v19 + (unsigned int)v6;
      }
      v22 = 0LL;
      if ( (unsigned int)v6 < *(_DWORD *)(v21 + 20) )
      {
        v7 = 2LL * (unsigned __int8)v6;
        if ( *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v21 + 24) + 8 * (v6 >> 8)) + 16LL * (unsigned __int8)v6 + 8) )
        {
          v7 = 3LL * (unsigned int)v6;
          v22 = *(_QWORD *)v21 + 24LL * (unsigned int)v6;
        }
      }
      if ( v22 && *(_BYTE *)(v22 + 14) == 5 && *(_WORD *)(v22 + 12) == WORD1(hsurf) )
      {
        if ( v4 >= 0x10000 )
        {
          if ( *(_DWORD *)v8 <= 0x10000u )
          {
            v4 = (unsigned __int16)hsurf;
          }
          else
          {
            if ( (unsigned __int16)hsurf >= v20 )
            {
              v15 = 0LL;
            }
            else
            {
              if ( (unsigned __int16)hsurf >= v19 )
              {
                v23 = (((unsigned __int16)hsurf - v19) >> 16) + 1;
              }
              else
              {
                v23 = 0;
              }
              v24 = *(_QWORD *)(v18 + 8LL * v23 + 8);
              if ( v23 )
              {
                v25 = (unsigned __int16)hsurf + ((1 - v23) << 16) - v19;
              }
              else
              {
                v25 = (unsigned __int16)hsurf;
              }
              v15 = 0LL;
              if ( (unsigned int)v25 < *(_DWORD *)(v24 + 20) )
              {
                v15 = *(_QWORD *)v24 + 24 * v25;
              }
            }
            v7 = HIWORD(v4);
            if ( *(unsigned __int8 *)(v15 + 13) == (_DWORD)v7 )
            {
              v4 = (unsigned __int16)hsurf;
            }
          }
        }
        if ( v4 < v20 )
        {
          if ( v4 >= v19 )
          {
            v7 = ((v4 - v19) >> 16) + 1;
          }
          else
          {
            v7 = 0LL;
          }
          v16 = *(_QWORD *)(v18 + 8LL * (unsigned int)v7 + 8);
          if ( (_DWORD)v7 )
          {
            v4 += ((1 - (_DWORD)v7) << 16) - v19;
          }
          if ( v4 < *(_DWORD *)(v16 + 20) )
          {
            v7 = 2LL * (unsigned __int8)v4;
            v3 = *(struct _BASEOBJECT **)(*(_QWORD *)(**(_QWORD **)(v16 + 24) + 8 * ((unsigned __int64)v4 >> 8))
                                        + 16LL * (unsigned __int8)v4
                                        + 8);
          }
        }
      }
    }
    if ( p_pvScan0 == v3 )
    {
      v17 = W32GetSessionState(v7);
      HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v17 + 88), p_pvScan0, 0LL);
    }
  }
}
