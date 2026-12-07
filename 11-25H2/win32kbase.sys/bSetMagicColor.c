/*
 * XREFs of ?bSetMagicColor@@YAHAEAVPDEVOBJ@@VXEPALOBJ@@KT_PAL_ULONG@@@Z
 * Callers:
 *     GreSetMagicColors
 * Callees:
 *     ?vUpdateTime@XEPALOBJ@@QEAAXXZ
 */

__int64 __fastcall bSetMagicColor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r14
  __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // r8
  int v16; // eax
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF
  int v19; // [rsp+68h] [rbp+20h]

  v19 = a4;
  v18 = a2;
  v4 = (unsigned int)a3;
  v7 = 0;
  v11 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( *(_DWORD *)(a2 + 60) == 20 && (*(_DWORD *)(a2 + 24) & 0x11000) == 0 )
  {
    v12 = *(_QWORD *)(a2 + 112);
    HIBYTE(v19) = 48;
    v13 = v19;
    *(_DWORD *)(v12 + 4 * v4) = v19;
    XEPALOBJ::vUpdateTime((XEPALOBJ *)&v18, v8, v9, v10);
    v14 = *(_QWORD *)(*(_QWORD *)a1 + 1800LL);
    if ( v14 )
    {
      *(_DWORD *)(*(_QWORD *)(v14 + 112) + 4 * v4) = v13;
    }
    v15 = (unsigned int)(v4 - 236);
    HIBYTE(v19) = 0;
    v16 = v19;
    v7 = 1;
    if ( (unsigned int)v4 <= 0xA )
    {
      v15 = (unsigned int)v4;
    }
    *(_DWORD *)(v11 + 4 * v15 + 3680) = v19;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 3768) + 112LL) + 4 * v15) = v16;
  }
  return v7;
}
