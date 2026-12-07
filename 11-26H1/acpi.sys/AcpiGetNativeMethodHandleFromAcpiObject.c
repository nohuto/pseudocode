/*
 * XREFs of AcpiGetNativeMethodHandleFromAcpiObject
 * Callers:
 *     AcpiSetupNativeMethodContext
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiGetNativeMethodHandleFromAcpiObject(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // r9
  __int64 i; // r8
  unsigned int v6; // ecx
  __int64 j; // rax
  __int64 v8; // rdx
  __int16 v9; // r8
  __int64 v10; // rax

  v2 = *a1;
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    if ( AmliGlobalPreDefinedRootObjects[i] == v2 )
    {
      v6 = -1073741275;
      for ( j = 0LL; (unsigned int)j < 5; j = (unsigned int)(j + 1) )
      {
        if ( (__int64 *)AcpiAmliPreDefinedRootAcpiObjects[j] == a1 )
        {
          *a2 = AcpiAmliPreDefinedRootNativeHandles[j];
          return 0;
        }
      }
      return v6;
    }
  }
  v8 = *(_QWORD *)(v2 + 104);
  v6 = -1073741823;
  if ( !v8 )
  {
    return v6;
  }
  v9 = *(_WORD *)(v2 + 66);
  if ( v9 == 6 || (unsigned __int16)(v9 - 12) <= 1u )
  {
    v10 = *(_QWORD *)(v8 + 944);
  }
  else
  {
    if ( v9 != 11 )
    {
      return v6;
    }
    v10 = *(_QWORD *)(v8 + 136);
  }
  *a2 = v10;
  return 0;
}
