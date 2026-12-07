/*
 * XREFs of SdbpCheckAllAttributes
 * Callers:
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AslAlloc
 *     AslFileAllocAndGetAttributes
 *     AslFileFreeAttributes
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAttribute
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     SdbReadWORDTag
 */

__int64 __fastcall SdbpCheckAllAttributes(int *a1, __int64 a2, _RTL_RUN_ONCE *a3, unsigned int a4, __int64 a5)
{
  unsigned __int16 *p_WORDTag; // r12
  unsigned int v7; // r15d
  _RTL_RUN_ONCE *v8; // rbx
  int v9; // edi
  unsigned int v10; // ebx
  char *v12; // rsi
  int v13; // eax
  int *i; // r13
  unsigned int FirstTag; // eax
  int v16; // ecx
  unsigned int v17; // r15d
  __int64 StringTagPtr; // rax
  __int64 v19; // rcx
  int Attributes; // eax
  __int64 v21; // rcx
  __int16 WORDTag; // [rsp+30h] [rbp-28h] BYREF
  int DWORDTag; // [rsp+34h] [rbp-24h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-20h] BYREF
  int v25; // [rsp+3Ch] [rbp-1Ch]
  __int64 QWORDTag; // [rsp+40h] [rbp-18h] BYREF
  __int64 v27; // [rsp+48h] [rbp-10h]
  unsigned __int16 v32; // [rsp+C0h] [rbp+68h]

  p_WORDTag = 0LL;
  DWORDTag = 0;
  v7 = a4;
  QWORDTag = 0LL;
  v8 = a3;
  *a1 = 0;
  WORDTag = 0;
  v9 = 1;
  v24 = 1;
  if ( !a5 )
  {
    return 0;
  }
  if ( *(_DWORD *)(a5 + 80) )
  {
    if ( !*(_QWORD *)(a5 + 32) )
    {
      return 0;
    }
  }
  else if ( !*(_QWORD *)(a5 + 8) )
  {
    return 0;
  }
  v12 = (char *)AslAlloc((__int64)a1, 0x480uLL);
  if ( v12 )
  {
    v13 = 0;
    for ( i = dword_140E0EE64; ; i += 2 )
    {
      v25 = v13;
      v27 = v13;
      if ( (unsigned __int64)v13 >= 0x29 )
      {
        break;
      }
      v32 = *((_WORD *)i - 2);
      FirstTag = SdbFindFirstTag((__int64)v8, v7, v32);
      if ( FirstTag )
      {
        v16 = v32 & 0xF000;
        v17 = 0;
        switch ( v16 )
        {
          case 12288:
            WORDTag = SdbReadWORDTag((__int64)v8, FirstTag, 0);
            p_WORDTag = (unsigned __int16 *)&WORDTag;
            v17 = 2;
            break;
          case 16384:
            DWORDTag = SdbReadDWORDTag((__int64)v8, FirstTag, 0);
            p_WORDTag = (unsigned __int16 *)&DWORDTag;
            v17 = 4;
            break;
          case 20480:
            QWORDTag = SdbReadQWORDTag((__int64)v8, FirstTag, 0LL);
            p_WORDTag = (unsigned __int16 *)&QWORDTag;
            v17 = 8;
            break;
          case 24576:
            StringTagPtr = SdbGetStringTagPtr(v8, FirstTag);
            p_WORDTag = (unsigned __int16 *)StringTagPtr;
            v19 = -1LL;
            do
            {
              ++v19;
            }
            while ( *(_WORD *)(StringTagPtr + 2 * v19) );
            v17 = 2 * v19 + 2;
            break;
        }
        Attributes = AslFileAllocAndGetAttributes((__int64)v12, a5, 1LL << *i);
        v10 = Attributes;
        if ( Attributes < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckAllAttributes",
            499LL,
            (__int64)"Failed to get attribute %d [%x]",
            dword_140E0EE64[2 * v27],
            Attributes);
          goto LABEL_34;
        }
        if ( (*(_DWORD *)&v12[32 * *i + 24] & 1) == 0 )
        {
          v10 = 0;
          goto LABEL_34;
        }
        if ( !(unsigned int)SdbpCheckAttribute(&v24, v32, p_WORDTag, v17, (__int64)&v12[32 * *i]) )
        {
          v10 = -1073741595;
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckAllAttributes",
            522LL,
            (__int64)"SdbpCheckAttribute failed [%x]",
            -1073741595);
          goto LABEL_34;
        }
        v9 = v24;
        if ( *(_QWORD *)(a2 + 1752) )
        {
          guard_dispatch_icall_no_overrides(v32, p_WORDTag, v17, v24);
        }
        p_WORDTag = 0LL;
        if ( !v9 )
        {
          break;
        }
        v8 = a3;
        v7 = a4;
      }
      v13 = v25 + 1;
    }
    v10 = 0;
    *a1 = v9;
LABEL_34:
    AslFileFreeAttributes(v12);
    AslFree(v21, v12);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v10;
}
