/*
 * XREFs of ?VidSchiCollectTdrPayloadEnginePageFault@@YAXPEAU_VIDSCH_NODE@@PEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     VidSchiResetEngine
 *     VidSchiResetHwEngine
 * Callees:
 *     VidSchiDecrementDeviceReference
 */

void __fastcall VidSchiCollectTdrPayloadEnginePageFault(struct _VIDSCH_NODE *a1, struct _TDR_RECOVERY_CONTEXT *a2)
{
  char *v2; // r9
  _BYTE *v4; // r10
  __int64 v6; // rdx
  _BYTE *v7; // rcx
  __int64 v8; // r9
  char v9; // al
  _BYTE *v10; // rax
  bool v11; // zf

  v2 = (char *)a1 + 2164;
  *((_QWORD *)a2 + 351) = *((_QWORD *)a1 + 273);
  v4 = (char *)a2 + 2821;
  if ( a1 == (struct _VIDSCH_NODE *)-2164LL )
  {
    goto LABEL_9;
  }
  v6 = 15LL;
  v7 = v4;
  v8 = v2 - v4;
  do
  {
    if ( v6 == -2147483631 )
    {
      break;
    }
    v9 = v7[v8];
    if ( !v9 )
    {
      break;
    }
    *v7++ = v9;
    --v6;
  }
  while ( v6 );
  v10 = v7 - 1;
  if ( v6 )
  {
    v10 = v7;
  }
  *v10 = 0;
  if ( !v6 )
  {
LABEL_9:
    *v4 = 0;
  }
  v11 = *((_QWORD *)a2 + 366) == 0LL;
  *((_DWORD *)a2 + 709) = *((_DWORD *)a1 + 545);
  if ( !v11 )
  {
    if ( *((_QWORD *)a1 + 178) )
    {
      TdrPrepareNotificationForEnginePageFault((__int64)a2);
      VidSchiDecrementDeviceReference(*((char **)a1 + 178), 0);
      *((_QWORD *)a1 + 178) = 0LL;
    }
  }
}
