/*
 * XREFs of PciProcessStateAgnosticEvent @ 0x14001254C
 * Callers:
 *     PciProcessHotPlugEvent @ 0x140012098 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x140011678 (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x140011728 (PciAddCommandToAction.c)
 */

_UNKNOWN **__fastcall PciProcessStateAgnosticEvent(__int64 a1, __int64 a2, __int64 *a3, _BYTE *a4)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rsi
  int v6; // r10d
  int v10; // r10d
  int v11; // r10d
  int v12; // r10d
  int v13; // r10d
  int v14; // r10d
  int v15; // r10d
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // ecx
  int v23; // r8d
  int v24; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  *a3 = 0LL;
  v5 = 1LL;
  v6 = *(_DWORD *)(a2 + 16);
  *a4 = 1;
  v10 = v6 - 2;
  if ( !v10 || (v11 = v10 - 3) == 0 || (v12 = v11 - 3) == 0 || (v13 = v12 - 1) == 0 )
  {
    result = (_UNKNOWN **)PciCreateHotPlugAction(
                            *(_QWORD *)(a1 + 16),
                            a1,
                            0,
                            *(_QWORD *)(a2 + 24),
                            *(_QWORD *)(a2 + 32),
                            a3);
    if ( (int)result < 0 )
      return result;
    v21 = *a3;
    *(_DWORD *)(*a3 + 32) = 2;
    if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800LL) != 0 )
      PciAddCommandToAction(v21, 5, 0LL);
    PciAddCommandToAction(*a3, 1, 0LL);
    v22 = *(_DWORD *)(a2 + 16);
    v18 = v23 + 9;
    if ( v22 == 2 || v22 == v18 )
      v5 = 3LL;
    v17 = v5;
    goto LABEL_26;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    v15 = v14 - 4;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
        *a4 = 0;
        return result;
      }
      result = (_UNKNOWN **)PciCreateHotPlugAction(
                              *(_QWORD *)(a1 + 16),
                              a1,
                              0,
                              *(_QWORD *)(a2 + 24),
                              *(_QWORD *)(a2 + 32),
                              a3);
      if ( (int)result >= 0 )
      {
        v16 = *a3;
        *(_DWORD *)(*a3 + 32) = 2;
        if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800LL) == 0 )
        {
LABEL_12:
          PciAddCommandToAction(*a3, 1, 0LL);
          v18 = v17 + 9;
LABEL_26:
          result = (_UNKNOWN **)PciAddCommandToAction(*a3, v18, v17);
          *(_DWORD *)(a1 + 8) = v24;
          return result;
        }
LABEL_11:
        PciAddCommandToAction(v16, 5, 0LL);
        goto LABEL_12;
      }
    }
    else
    {
      result = (_UNKNOWN **)PciCreateHotPlugAction(
                              *(_QWORD *)(a1 + 16),
                              a1,
                              0,
                              *(_QWORD *)(a2 + 24),
                              *(_QWORD *)(a2 + 32),
                              a3);
      if ( (int)result >= 0 )
      {
        v19 = *a3;
        *(_DWORD *)(v19 + 32) = 2;
        PciAddCommandToAction(v19, 5, 1LL);
        PciAddCommandToAction(*a3, 1, v20);
        result = (_UNKNOWN **)PciAddCommandToAction(*a3, 2, 2LL);
        *(_DWORD *)(a1 + 8) = 7;
      }
    }
  }
  else if ( *(_DWORD *)(a1 + 8) > 1u )
  {
    result = (_UNKNOWN **)PciCreateHotPlugAction(
                            *(_QWORD *)(a1 + 16),
                            a1,
                            0,
                            *(_QWORD *)(a2 + 24),
                            *(_QWORD *)(a2 + 32),
                            a3);
    if ( (int)result >= 0 )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800LL) == 0 )
        goto LABEL_12;
      v16 = *a3;
      goto LABEL_11;
    }
  }
  return result;
}
