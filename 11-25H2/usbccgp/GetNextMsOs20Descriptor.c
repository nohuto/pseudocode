/*
 * XREFs of GetNextMsOs20Descriptor @ 0x140010380
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x140010290 (GetFunctionMsOs20VendorRevision.c)
 *     InstallMsOs20RegistryValues @ 0x140022DE8 (InstallMsOs20RegistryValues.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x14002CEFC (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D81C (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x14000C37C (WPP_RECORDER_SF_dd.c)
 */

char __fastcall GetNextMsOs20Descriptor(unsigned __int64 a1, unsigned __int16 **a2)
{
  __int64 v2; // r8
  __int64 v5; // r9
  __int16 v6; // ax
  char v7; // r10
  int v8; // ecx
  int v9; // eax
  unsigned __int16 v10; // r9
  char result; // al
  unsigned __int16 *v12; // rax

  v2 = (__int64)*a2;
  v5 = **a2;
  if ( !(_WORD)v5 )
    goto LABEL_23;
  v6 = *(_WORD *)(v2 + 2);
  v7 = 1;
  if ( v6 == 2 )
  {
    if ( (_WORD)v5 != 8 )
      goto LABEL_23;
    v5 = *(unsigned __int16 *)(v2 + 6);
    if ( !(_WORD)v5 )
      goto LABEL_23;
    v8 = 12;
    if ( (unsigned __int16)v5 < 0xCu )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = *(unsigned __int16 *)(v2 + 6);
        v10 = 77;
LABEL_17:
        WPP_RECORDER_SF_dd(
          g_RecorderLog,
          3u,
          8u,
          v10,
          (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
          v9,
          v8);
        goto LABEL_18;
      }
      goto LABEL_18;
    }
LABEL_19:
    v12 = (unsigned __int16 *)(v2 + v5);
    if ( v2 + v5 == a1 )
    {
LABEL_24:
      result = v7;
      goto LABEL_25;
    }
    if ( v2 + v5 <= a1 && (unsigned __int64)(v12 + 2) <= a1 )
    {
      *a2 = v12;
      return 1;
    }
LABEL_23:
    v7 = 0;
    goto LABEL_24;
  }
  if ( v6 != 1 )
  {
    v8 = 4;
    if ( (unsigned __int16)v5 < 4u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = **a2;
        v10 = 79;
        goto LABEL_17;
      }
      goto LABEL_18;
    }
    goto LABEL_19;
  }
  if ( (_WORD)v5 != 8 )
    goto LABEL_23;
  v5 = *(unsigned __int16 *)(v2 + 6);
  if ( !(_WORD)v5 )
    goto LABEL_23;
  v8 = 12;
  if ( (unsigned __int16)v5 >= 0xCu )
    goto LABEL_19;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = *(unsigned __int16 *)(v2 + 6);
    v10 = 78;
    goto LABEL_17;
  }
LABEL_18:
  result = 0;
LABEL_25:
  *a2 = 0LL;
  return result;
}
