/*
 * XREFs of GetFieldUnitRegionObj
 * Callers:
 *     AccessFieldData
 *     AMLIGetFieldUnitRegionObj
 *     GetFieldUnitRegionObj
 * Callees:
 *     AcpiDiagTraceAmlError
 *     GetFieldUnitRegionObj
 *     GetObjectPath
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall GetFieldUnitRegionObj(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rdx
  unsigned int FieldUnitRegionObj; // edi
  int v5; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  _BYTE *ObjectPath; // rax
  const char *v9; // rdx
  void *v10; // rsi

  v3 = *a1;
  FieldUnitRegionObj = 0;
  v5 = *(unsigned __int16 *)(*a1 + 66);
  if ( (_WORD)v5 == 130 || v5 == 131 )
  {
    *a2 = **(_QWORD **)(v3 + 96);
  }
  else if ( v5 == 132 )
  {
    FieldUnitRegionObj = GetFieldUnitRegionObj(*(__int64 **)(*(_QWORD *)(*(_QWORD *)(v3 + 96) + 8LL) + 96LL), a2);
  }
  else
  {
    LogError(-1072431101);
    AcpiDiagTraceAmlError(0LL, -1072431101);
    PrintDebugMessage(0x38u, (const void *)*(unsigned __int16 *)(*a2 + 66), 0LL, 0LL, 0LL);
    FieldUnitRegionObj = -1072431101;
  }
  v6 = *a2;
  if ( *a2 && *(_WORD *)(v6 + 66) != 10 )
  {
    LogError(-1072431101);
    AcpiDiagTraceAmlError(0LL, -1072431101);
    ObjectPath = GetObjectPath(*a2);
    v9 = byte_140073290;
    v10 = ObjectPath;
    if ( ObjectPath )
    {
      v9 = ObjectPath;
    }
    PrintDebugMessage(0x37u, v9, (const void *)*(unsigned __int16 *)(*a2 + 66), 0LL, 0LL);
    FieldUnitRegionObj = -1072431101;
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
      *a2 = 0LL;
      return FieldUnitRegionObj;
    }
LABEL_5:
    *a2 = 0LL;
    return FieldUnitRegionObj;
  }
  if ( (FieldUnitRegionObj & 0x80000000) != 0 || !v6 )
  {
    goto LABEL_5;
  }
  result = FieldUnitRegionObj;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 112));
  }
  return result;
}
