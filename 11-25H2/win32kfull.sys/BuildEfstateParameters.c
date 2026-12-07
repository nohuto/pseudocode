/*
 * XREFs of ?BuildEfstateParameters@@YA_NAEAUPARAMETERS@EFSTATE@@AEAVXDCOBJ@@@Z
 * Callers:
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVXDCOBJ@@PEAKPEAX@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVXDCOBJ@@PEAKPEAX@Z
 * Callees:
 *     <none>
 */

bool __fastcall BuildEfstateParameters(struct EFSTATE::PARAMETERS *a1, struct XDCOBJ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int128 v6; // xmm1
  _DWORD *v7; // rbx
  bool result; // al
  int v9; // ebp
  __int64 v10; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // ecx
  __int64 v12; // rcx
  unsigned int v13; // eax
  int v14; // edx
  int v15; // ecx
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // [rsp+38h] [rbp+10h] BYREF

  DC::QuickInitXform(*(_QWORD *)a2, (__int64)&v18, 1026LL);
  if ( !v18 )
  {
    return 0;
  }
  v5 = *(unsigned int *)(v18 + 32);
  v6 = *(_OWORD *)(v18 + 16);
  v7 = *(_DWORD **)(*(_QWORD *)a2 + 48LL);
  *(_OWORD *)a1 = *(_OWORD *)v18;
  *((_OWORD *)a1 + 1) = v6;
  *((_DWORD *)a1 + 8) = v5;
  if ( !v7 )
  {
    return 0;
  }
  v9 = v7[542];
  *((_DWORD *)a1 + 11) = v7[453];
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v5, v4);
  if ( (v7[10] & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
  {
    v12 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
  else
  {
    v12 = (unsigned int)v7[540];
  }
  *((_DWORD *)a1 + 9) = v12;
  v13 = W32GetCurrentThreadDpiAwarenessContext(v12, v10);
  v14 = v7[10] & 1;
  if ( v14 && (v13 & 0xF) - 1 > 1 )
  {
    v15 = (v13 >> 8) & 0x1FF;
  }
  else
  {
    v15 = v7[541];
  }
  v16 = v7[531] == 2;
  *((_DWORD *)a1 + 10) = v15;
  *((_BYTE *)a1 + 50) = v14;
  *((_BYTE *)a1 + 49) = BYTE1(v9) & 1;
  v17 = *(_QWORD *)a2;
  *((_BYTE *)a1 + 48) = v16;
  result = 1;
  *((_BYTE *)a1 + 51) = (v9 & 0x2000) != 0;
  *((_BYTE *)a1 + 52) = *(_DWORD *)(*(_QWORD *)(v17 + 976) + 208LL) == 1;
  return result;
}
