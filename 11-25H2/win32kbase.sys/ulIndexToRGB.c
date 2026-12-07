/*
 * XREFs of ulIndexToRGB
 * Callers:
 *     GreGetNearestColor
 *     ulColorRefToRGB
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall ulIndexToRGB(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  unsigned int v7; // eax
  int v8; // eax
  _DWORD *v9; // r10
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  unsigned int v12; // r11d
  unsigned int v13; // r8d
  unsigned int v14; // r11d
  unsigned int v15; // esi
  unsigned int v16; // r8d
  _ERESOURCE **v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  _BYTE *v21; // rcx
  unsigned int i; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  _ERESOURCE *v25; // rbx
  unsigned int v26; // edi
  struct _GRETHREAD *v27; // rax
  bool v28; // zf
  _ERESOURCE *v29; // rbx
  struct _GRETHREAD *v30; // rax
  HSEMAPHORE v31; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v5 = (unsigned int)a3;
  if ( a1 )
  {
    v7 = *(_DWORD *)(a1 + 28);
    if ( v7 )
    {
      if ( v7 > (unsigned int)a3 )
      {
        return *(_DWORD *)(*(_QWORD *)(a1 + 112) + 4LL * (unsigned int)a3) & 0xFFFFFF;
      }
    }
    else
    {
      v8 = *(_DWORD *)(a1 + 24);
      if ( (v8 & 2) != 0 )
      {
        v9 = *(_DWORD **)(a1 + 112);
        v10 = v9[9];
        v11 = ((unsigned int)v5 & *v9) >> v9[6];
        if ( v10 < 8 )
        {
          v11 = (v11 << (8 - v10) >> v10) | (v11 << (8 - v10));
        }
        v12 = v9[10];
        v13 = ((unsigned int)v5 & v9[1]) >> v9[7];
        if ( v12 < 8 )
        {
          v13 = (v13 << (8 - v12) >> v12) | (v13 << (8 - v12));
        }
        v14 = v9[11];
        v15 = ((unsigned int)v5 & v9[2]) >> v9[8];
        v16 = v13 << 8;
        if ( v14 < 8 )
        {
          v15 = (v15 << (8 - v14) >> v14) | (v15 << (8 - v14));
        }
        return v11 | v16 | (v15 << 16);
      }
      else if ( (v8 & 8) != 0 )
      {
        WORD1(v31) = (unsigned __int8)a3;
        LOBYTE(v31) = BYTE2(a3);
        BYTE1(v31) = BYTE1(a3);
        return (unsigned int)v31;
      }
      else
      {
        return a3 & 0xFFFFFF;
      }
    }
    return v4;
  }
  else
  {
    v18 = *(_ERESOURCE ***)(W32GetSessionState(0LL, a2, a3, a4) + 88);
    if ( (unsigned int)v5 >= 0xA )
    {
      if ( (unsigned int)v5 < 0xF6 )
      {
        SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v31, v18);
        v20 = *(_QWORD *)(a2 + 72);
        if ( v20 )
        {
          v21 = (_BYTE *)(v20 + 4);
          for ( i = 0; i < *(_DWORD *)(a2 + 28); ++i )
          {
            if ( *v21 == (_BYTE)v5 )
            {
              v23 = i;
              v24 = *(_QWORD *)(a2 + 112);
              v25 = (_ERESOURCE *)v31;
              v26 = *(_DWORD *)(v24 + 4 * v23);
              if ( v31 )
              {
                EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v31, v19);
                v27 = GreGetCurrentThreadCrossSessionCheck();
                if ( v27 )
                {
                  v28 = (*((_BYTE *)v27 + 21))-- == 1;
                  if ( v28 )
                  {
                    *(_QWORD *)v27 &= ~0x2000uLL;
                  }
                }
                GreReleaseSemaphoreSharedInternal(v25);
              }
              return v26;
            }
            ++v21;
          }
        }
        v29 = (_ERESOURCE *)v31;
        if ( v31 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v31, v19);
          v30 = GreGetCurrentThreadCrossSessionCheck();
          if ( v30 )
          {
            v28 = (*((_BYTE *)v30 + 21))-- == 1;
            if ( v28 )
            {
              *(_QWORD *)v30 &= ~0x2000uLL;
            }
          }
          GreReleaseSemaphoreSharedInternal(v29);
        }
        return 0LL;
      }
      else
      {
        return *((unsigned int *)v18 + (unsigned int)(v5 - 236) + 920);
      }
    }
    else
    {
      return *((unsigned int *)v18 + v5 + 920);
    }
  }
}
