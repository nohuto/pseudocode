/*
 * XREFs of RtlpHpStackTraceConfig
 * Callers:
 *     RtlSetHeapInformation
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlpHpStackTraceDisable
 *     RtlpHpStackTraceEnable
 */

__int64 __fastcall RtlpHpStackTraceConfig(__int64 a1)
{
  void *v1; // rbx
  __int64 v2; // rdi
  unsigned int v3; // ebx
  HANDLE Buffer[3]; // [rsp+20h] [rbp-68h] BYREF
  int v6; // [rsp+38h] [rbp-50h]
  __int64 v7; // [rsp+70h] [rbp-18h]

  v1 = *(void **)(a1 + 8);
  v2 = *(unsigned __int16 *)(a1 + 2);
  if ( v1 == (void *)-1LL )
  {
    v3 = 0;
    if ( (v2 & 1) != 0 )
    {
      if ( !(unsigned int)RtlpHpStackTraceEnable() )
      {
        return (unsigned int)-1073741823;
      }
    }
    else
    {
      RtlpHpStackTraceDisable();
    }
  }
  else
  {
    memset_thunk_772440563353939046(Buffer, 0, 0x60uLL);
    v6 = 0x10000000;
    v7 = v2;
    return (unsigned int)RtlpHeapPerformCrossProcessQuery(v1, Buffer);
  }
  return v3;
}
