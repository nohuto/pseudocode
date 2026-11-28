/*
 * XREFs of FlRdmapNsiInitNotification @ 0x140130598
 * Callers:
 *     FlRdmaPnpEvent @ 0x140128280 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x14012DBD0 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1401A4E00 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     <none>
 */

char __fastcall FlRdmapNsiInitNotification(__int64 a1, int a2, char a3)
{
  _DWORD *v3; // r11
  char v4; // r10
  int v5; // r9d
  int *v6; // rdx
  char v7; // al

  v3 = (_DWORD *)(a1 + 200);
  v4 = 1;
  v5 = *(_DWORD *)(a1 + 200);
  if ( a2 == 1 )
  {
    v5 |= 8u;
LABEL_3:
    *v3 = v5;
    v6 = (int *)(a1 + 200);
    goto LABEL_15;
  }
  if ( a2 == 2 )
  {
    v5 |= 0x10u;
    goto LABEL_3;
  }
  if ( (v5 & 0x20) != 0 )
    return 0;
  v7 = (v5 & 2) != 0 && (*(_DWORD *)(a1 + 196) & 6) == 0;
  if ( a3 == v7 )
  {
    v4 = 0;
  }
  else
  {
    v5 |= 0x20u;
    *v3 = v5;
  }
  v6 = (int *)(a1 + 200);
  if ( v4 )
  {
LABEL_15:
    if ( (v5 & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
      *v6 = *v3 | 4;
      return v4;
    }
    return 0;
  }
  return v4;
}
