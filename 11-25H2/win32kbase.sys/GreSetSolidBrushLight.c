/*
 * XREFs of GreSetSolidBrushLight
 * Callers:
 *     GreDCSelectBrush
 *     GreDCSelectPen
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?ulGlobalBrushUnique@BRUSH@@QEAAKXZ
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall GreSetSolidBrushLight(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebp
  int v5; // r14d
  int v6; // r15d
  unsigned int v8; // ecx
  __int64 v9; // rcx
  int v10; // esi
  void *v11; // rdi
  __int64 v12; // rcx
  int v13; // edx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int v19; // eax
  __int64 v21; // [rsp+20h] [rbp-38h] BYREF
  int v22; // [rsp+28h] [rbp-30h]
  __int16 v23; // [rsp+2Ch] [rbp-2Ch]
  __int64 v24; // [rsp+30h] [rbp-28h]

  v4 = 0;
  v5 = a3;
  v6 = a2;
  if ( a1 )
  {
    v8 = *(_DWORD *)(a1 + 40);
    if ( (v8 & 0x10) != 0 && (v8 & 0x200) == 0 )
    {
      v9 = (v8 >> 10) & 1;
      if ( ((_DWORD)a3 != 0) == (_DWORD)v9 )
      {
        v10 = 0;
        v11 = 0LL;
        v21 = 0LL;
        v22 = 0;
        v23 = 0;
        v12 = *(_QWORD *)(W32GetSessionState(v9, a2, a3, a4) + 88);
        v13 = (*(_DWORD *)a1 >> 8) & 0xFF0000;
        v14 = (unsigned __int16)*(_DWORD *)a1;
        v24 = v12;
        HANDLELOCK::vLockHandle((HANDLELOCK *)&v21, v14 | v13, 1);
        if ( v22 )
        {
          if ( *(_DWORD *)(a1 + 8) == 1 )
          {
            *(_DWORD *)(a1 + 76) = v6;
            v4 = 1;
            if ( *(_DWORD *)(a1 + 100) != -1 )
            {
              v18 = *(_DWORD *)(a1 + 40);
              if ( v18 >= 0 )
              {
                v11 = *(void **)(a1 + 120);
                v10 = ((unsigned int)v18 >> 30) & 1;
              }
            }
            *(_DWORD *)(a1 + 96) = 0;
            *(_DWORD *)(a1 + 100) = -1;
            if ( v5 )
            {
              v19 = *(_DWORD *)(a1 + 40) & 0xC00 | 0x10;
            }
            else
            {
              v19 = 20;
            }
            *(_DWORD *)(a1 + 80) = 7;
            *(_DWORD *)(a1 + 40) = v19;
            *(_DWORD *)(a1 + 44) = BRUSH::ulGlobalBrushUnique((BRUSH *)0xFFFFFFFFLL, v15, v16, v17);
          }
          else
          {
            HIBYTE(v23) = 1;
          }
          HANDLELOCK::vUnlock((HANDLELOCK *)&v21);
        }
        HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v21);
        if ( v11 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11, 0xFFFFFFFF) == 1 )
          {
            RBRUSH::vFreeOrCacheRBrush(v11, v10);
          }
          *(_QWORD *)(a1 + 120) = 0LL;
        }
      }
    }
  }
  return v4;
}
