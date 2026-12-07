/*
 * XREFs of SdbpFindFirstIndexedWildCardTag
 * Callers:
 *     SdbGetDatabaseMatchEx
 *     SdbpSearchDB
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslStringPatternMatchExA
 *     AslStringPatternMatchExW
 *     AslStringUpcaseToMultiByteN
 *     memset_0
 *     SdbFindFirstTag
 *     SdbGetIndex
 *     SdbGetStringTagPtr
 *     SdbpGetIndex
 *     SdbpKeyToAnsiString
 */

__int64 __fastcall SdbpFindFirstIndexedWildCardTag(
        _RTL_RUN_ONCE *Parameter,
        unsigned __int16 a2,
        unsigned __int16 a3,
        const WCHAR *a4,
        _DWORD *a5)
{
  int v7; // edi
  int v8; // esi
  int Index; // eax
  char v10; // r12
  __int64 v11; // rdx
  __int64 v12; // r15
  __int64 i; // rdi
  __int64 v14; // rcx
  unsigned int v15; // esi
  unsigned int FirstTag; // eax
  WCHAR *StringTagPtr; // rax
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v22; // [rsp+40h] [rbp-C0h]
  _BYTE v23[272]; // [rsp+50h] [rbp-B0h] BYREF

  v20 = 0;
  v19 = 0;
  v7 = a3;
  v8 = a2;
  if ( a5 )
  {
    *(_OWORD *)a5 = 0LL;
    *((_OWORD *)a5 + 1) = 0LL;
    *((_QWORD *)a5 + 4) = 0LL;
    if ( (((a3 & 0xF000) - 24576) & 0xDFFF) != 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpFindFirstIndexedWildCardTag",
        932LL,
        (__int64)"Wildcard searches only allowed for string tags");
    }
    else
    {
      Index = SdbGetIndex(Parameter, a2, a3, &v19);
      *a5 = Index;
      if ( Index )
      {
        v10 = v19;
        a5[5] = v19;
        *((_WORD *)a5 + 6) = v7;
        *((_QWORD *)a5 + 4) = a4;
        memset_0(v23, 0, 0x104uLL);
        v21 = 0LL;
        v22 = 0;
        if ( (int)AslStringUpcaseToMultiByteN((__int64)v23, v11, a4) < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpFindFirstIndexedWildCardTag",
            956LL,
            (__int64)"Failed to convert name to multi-byte");
        }
        else
        {
          v12 = SdbpGetIndex((__int64)Parameter, *a5, &v20);
          if ( v12 )
          {
            for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
            {
              v14 = *(_QWORD *)(v12 + 12 * i);
              if ( (v10 & 2) != 0 )
              {
                SdbpKeyToAnsiString(v14, (__int64)&v21 + 1);
                LOBYTE(v21) = 42;
              }
              else
              {
                SdbpKeyToAnsiString(v14, (__int64)&v21);
                LOBYTE(v22) = 42;
              }
              if ( (unsigned int)AslStringPatternMatchExA((char *)&v21, v23) )
              {
                v15 = *(_DWORD *)(v12 + 12 * i + 8);
                FirstTag = SdbFindFirstTag((__int64)Parameter, v15, *((_WORD *)a5 + 6));
                if ( FirstTag )
                {
                  StringTagPtr = (WCHAR *)SdbGetStringTagPtr(Parameter, FirstTag);
                  if ( StringTagPtr )
                  {
                    if ( (unsigned int)AslStringPatternMatchExW(StringTagPtr, *((WCHAR **)a5 + 4)) )
                    {
                      a5[4] = i;
                      return v15;
                    }
                  }
                }
              }
            }
          }
          else
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpFindFirstIndexedWildCardTag",
              966LL,
              (__int64)"Failed to get index by tag id 0x%lx",
              *a5);
          }
        }
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpFindFirstIndexedWildCardTag",
          939LL,
          (__int64)"Failed to get an index for tag 0x%lx key 0x%lx",
          v8,
          v7);
      }
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpFindFirstIndexedWildCardTag",
      918LL,
      (__int64)"SdbpFindFirstIndexedWildCardTag passed a null pointer for pFindInfo.");
  }
  return 0LL;
}
