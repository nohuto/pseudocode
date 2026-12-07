/*
 * XREFs of DCELogicalSpeedTopLevelHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     IsWindowUnderActiveLockScreen
 */

struct tagWND *__fastcall DCELogicalSpeedTopLevelHitTest(struct tagPOINT *a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbx
  struct tagWND *i; // rbx
  __int64 v6; // rcx
  unsigned __int8 v8; // r8
  unsigned int v9; // ecx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rax
  struct tagPOINT v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct tagPOINT v16; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20328) + 8LL) + 24LL);
  if ( v4 )
  {
    for ( i = *(struct tagWND **)(v4 + 112); ; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      if ( !i )
      {
        return i;
      }
      v6 = *((_QWORD *)i + 5);
      v16 = *a1;
      if ( (*(_BYTE *)(v6 + 31) & 0x10) != 0 )
      {
        v8 = *(_BYTE *)(v6 + 233);
        v9 = (v8 >> 4) & 2;
        v10 = v9 | 1;
        if ( (v8 & 0x40) == 0 )
        {
          v10 = v9;
        }
        v11 = v10 | 1;
        if ( (v8 & 0x80u) == 0 )
        {
          v11 = v10;
        }
        if ( !v11 && !(unsigned int)IsWindowUnderActiveLockScreen((__int64)i, v10) )
        {
          if ( (((unsigned __int16)(v2 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*((_QWORD *)i + 5) + 288LL) >> 8)) & 0x1FF) != 0 )
          {
            LogicalToPhysicalDPIPoint((__int64)&v16, (__int64)&v16, v2, 0LL);
            PhysicalToLogicalDPIPoint((__int64)&v16, (__int64)&v16, *(unsigned int *)(*((_QWORD *)i + 5) + 288LL), 0LL);
          }
          v12 = *((_QWORD *)i + 5);
          v13 = v16;
          if ( v16.x >= *(_DWORD *)(v12 + 88)
            && v16.x < *(_DWORD *)(v12 + 96)
            && v16.y >= *(_DWORD *)(v12 + 92)
            && v16.y < *(_DWORD *)(v12 + 100) )
          {
            v14 = *(_QWORD *)(v12 + 168);
            if ( v14 )
            {
              if ( !(unsigned int)GrePtInRegion(v14, *(_QWORD *)&v16, (unsigned int)v16.y) )
              {
                continue;
              }
              v13 = v16;
            }
            v15 = *((_QWORD *)i + 5);
            if ( (*(_BYTE *)(v15 + 26) & 8) == 0 || (*(_DWORD *)(v15 + 232) & 2) != 0 || DCELayerHitTest(i, v13) )
            {
              return i;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
