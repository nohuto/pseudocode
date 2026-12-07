/*
 * XREFs of SdbpCheckContainment
 * Callers:
 *     <none>
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpGetVelocityState
 *     SdbReadDWORDTag
 */

_BOOL8 __fastcall SdbpCheckContainment(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  BOOL v8; // ebx
  int v9; // ebp
  unsigned int FirstTag; // r14d
  unsigned int v11; // esi
  int DWORDTag; // r14d
  const wchar_t *StringTagPtr; // rax
  BOOL VelocityState; // eax
  __int64 v15; // rcx
  int v17[14]; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  v9 = 0;
  v17[0] = 0;
  v18 = 0;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 16484);
  if ( FirstTag )
  {
    v11 = SdbFindFirstTag((__int64)a3, a5, 24649);
    if ( v11 )
    {
      DWORDTag = SdbReadDWORDTag((__int64)a3, FirstTag, 0);
      if ( DWORDTag )
      {
        StringTagPtr = (const wchar_t *)SdbGetStringTagPtr(a3, v11);
        if ( StringTagPtr )
        {
          VelocityState = SdbpGetVelocityState(v17, &v18, StringTagPtr, DWORDTag);
          v9 = v18;
          v8 = VelocityState;
        }
        else
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckContainment",
            3145LL,
            (__int64)"Failed to get the string from the database",
            *(_QWORD *)v17);
        }
      }
    }
  }
  v15 = a6;
  *a1 = v9;
  if ( v15 )
  {
    *(_DWORD *)(v15 + 80) = 1;
  }
  return v8;
}
