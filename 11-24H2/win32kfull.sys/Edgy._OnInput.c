/*
 * XREFs of ?_OnInput@Edgy@@YA?AUtagSTATE_TRANSITION_DATA@1@AEAUtagEDGY_DATA@@PEAX@Z
 * Callers:
 *     ?ProcessInput@Edgy@@YAHPEAXPEAPEAX@Z
 * Callees:
 *     ?_GetArcData@Edgy@@YA?AUtagARC_DATA@1@AEAUtagEDGY_DATA@@QEAX@Z
 *     ?_OnStateTransition@Edgy@@YAQEAXAEAUtagEDGY_DATA@@W4tagEDGY_STATE@@AEBUtagARC_DATA@1@@Z
 */

__int64 __fastcall Edgy::_OnInput(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 ArcData; // rax
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // r8d
  __int128 v9; // xmm1
  unsigned int v10; // r10d
  __int128 v11; // xmm0
  _OWORD v13[3]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v14; // [rsp+50h] [rbp-48h]
  _BYTE v15[64]; // [rsp+58h] [rbp-40h] BYREF

  ArcData = Edgy::_GetArcData((__int64)v15, a2, a3);
  v6 = *(int *)(a2 + 16);
  v7 = 4LL;
  v8 = dword_14037D350[v6];
  v9 = *(_OWORD *)(ArcData + 16);
  v10 = dword_14037D354[v6];
  v13[0] = *(_OWORD *)ArcData;
  v11 = *(_OWORD *)(ArcData + 32);
  v13[1] = v9;
  *(_QWORD *)&v9 = *(_QWORD *)(ArcData + 48);
  v13[2] = v11;
  v14 = v9;
  while ( v8 < v10 )
  {
    if ( (DWORD2(v13[0]) & dword_14037D378[4 * v8]) == dword_14037D37C[4 * v8] )
    {
      v7 = (unsigned int)dword_14037D374[4 * v8];
      break;
    }
    ++v8;
  }
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)a1 = v7;
  if ( (_DWORD)v6 != (_DWORD)v7 )
  {
    *(_QWORD *)(a1 + 8) = Edgy::_OnStateTransition(a2, v7, (__int64)v13);
  }
  return a1;
}
