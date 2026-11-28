/*
 * XREFs of NtfsParseName @ 0x140211510
 * Callers:
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsParseNameForCreate @ 0x140210EE0 (NtfsParseNameForCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

char __fastcall NtfsParseName(unsigned __int16 *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  unsigned int v6; // r9d
  char v8; // r10
  char v9; // bp
  unsigned int v10; // ebx
  unsigned int i; // r8d
  int v12; // eax
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  USHORT v17; // dx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  NTSTATUS v21; // eax
  NTSTATUS v22; // edi
  __int128 v23; // [rsp+20h] [rbp-78h]
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-68h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-58h] BYREF
  _DWORD v26[4]; // [rsp+50h] [rbp-48h]
  __int16 v27; // [rsp+60h] [rbp-38h]

  *a3 = 0;
  *(_DWORD *)a4 = 0;
  v6 = *a1 >> 1;
  v8 = 4;
  v26[0] = -1;
  v9 = 1;
  v10 = 1;
  if ( !v6 )
    return 0;
  for ( i = 0; i < v6; ++i )
  {
    v12 = *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 2LL * i);
    if ( v12 == 58 )
    {
      if ( i == v6 - 1 || v10 >= 4 )
        goto LABEL_9;
      v14 = v10;
      v8 = 20;
      ++v10;
      v26[v14] = i;
    }
    else if ( (unsigned __int16)v12 <= 0xFFu
           && (v12 & 0x80u) == 0
           && ((unsigned __int8)v8 & *((_BYTE *)FsRtlLegalAnsiCharacterArray
                                     + *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 2LL * i))) == 0 )
    {
      *a3 = 1;
LABEL_9:
      v9 = 0;
      --v10;
      goto LABEL_10;
    }
  }
  v26[v10] = i;
LABEL_10:
  while ( v10 )
  {
    v15 = v10 - 1;
    v16 = (unsigned int)(v26[v15] + 1);
    v17 = 2 * (LOWORD(v26[v10]) - (LOWORD(v26[v15]) + 1));
    if ( v17 )
    {
      if ( v10 == 1 )
      {
        *(_DWORD *)a4 |= 1u;
        v10 = 0;
        DWORD1(v23) = 0;
        LOWORD(v23) = v17;
        WORD1(v23) = v17;
        *((_QWORD *)&v23 + 1) = *((_QWORD *)a1 + 1) + 2 * v16;
        *(_OWORD *)(a4 + 8) = v23;
      }
      else
      {
        if ( v10 == 2 )
        {
          *(_DWORD *)a4 |= 4u;
          v18 = *((_QWORD *)a1 + 1);
          *(_WORD *)(a4 + 40) = v17;
          *(_WORD *)(a4 + 42) = v17;
          *(_QWORD *)(a4 + 48) = v18 + 2 * v16;
          goto LABEL_21;
        }
        if ( v10 == 3 )
        {
          *(_DWORD *)a4 |= 2u;
          v19 = *((_QWORD *)a1 + 1);
          v10 = 2;
          *(_WORD *)(a4 + 24) = v17;
          *(_WORD *)(a4 + 26) = v17;
          *(_QWORD *)(a4 + 32) = v19 + 2 * v16;
        }
        else
        {
          if ( v10 == 4 )
          {
            v20 = *((_QWORD *)a1 + 1);
            SourceString.Length = 2 * (v27 - (LOWORD(v26[v15]) + 1));
            SourceString.MaximumLength = v17;
            DestinationString = 0LL;
            *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
            SourceString.Buffer = (PWCH)(v20 + 2 * v16);
            v21 = RtlUnicodeStringToCountedOemString(&DestinationString, &SourceString, 1u);
            v22 = v21;
            if ( v21 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v21 < 0xFFFFFFED
                && v21 != -1073741802
                && v21 != -1073741807
                && (unsigned int)(v21 + 2147483643) > 1
                && v21 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v21, 0x180251u);
              }
              ExRaiseStatus(v22);
            }
            RtlFreeOemString(&DestinationString);
            *(_DWORD *)a4 |= 8u;
            *(_DWORD *)(a4 + 56) = 0;
          }
LABEL_21:
          --v10;
        }
      }
    }
    else
    {
      --v10;
    }
  }
  if ( (*(_DWORD *)a4 & 8) != 0 && (*(_DWORD *)a4 & 1) == 0 )
    return 0;
  return v9;
}
