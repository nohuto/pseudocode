/*
 * XREFs of NtfsQueryFileLayoutWorker
 * Callers:
 *     NtfsIterateMft
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddFileEntryToBuffer
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsFreeSnapshotsForFcb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  int v6; // esi
  char v7; // di
  int v8; // r12d
  _DWORD *v9; // rdx
  int v10; // eax
  _DWORD *v11; // rax
  __int64 v12; // r13
  __int64 v13; // rdi
  __int16 *v14; // r14
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r10
  unsigned int j; // r11d
  unsigned int v21; // r8d
  bool v22; // r10
  unsigned int i; // r9d
  char v24; // si
  char v25; // al
  __int64 v26; // rcx
  __int64 v27; // rsi
  unsigned int v28; // eax
  __int64 v29; // rdx
  size_t v31; // [rsp+38h] [rbp-140h]
  size_t v32; // [rsp+38h] [rbp-140h]
  char v33; // [rsp+50h] [rbp-128h]
  char v34; // [rsp+51h] [rbp-127h]
  char v35; // [rsp+52h] [rbp-126h]
  bool v36; // [rsp+54h] [rbp-124h]
  unsigned int v37; // [rsp+58h] [rbp-120h]
  __int64 v38; // [rsp+60h] [rbp-118h]
  __int64 v40; // [rsp+78h] [rbp-100h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-F8h] BYREF
  _QWORD v42[12]; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v43; // [rsp+F0h] [rbp-88h] BYREF
  UNICODE_STRING String2; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v45; // [rsp+108h] [rbp-70h]
  __int64 v46; // [rsp+110h] [rbp-68h]
  __int64 v47; // [rsp+118h] [rbp-60h]
  _LIST_ENTRY *v48; // [rsp+120h] [rbp-58h]
  WCHAR SourceString[8]; // [rsp+128h] [rbp-50h] BYREF

  v4 = a2;
  v48 = a1;
  v47 = a2;
  v6 = 0;
  v46 = 0LL;
  v7 = 0;
  v36 = 0;
  v8 = 0;
  v37 = 0;
  memset(v42, 0, 0x58uLL);
  v9 = *(_DWORD **)(a3 + 64);
  v10 = v9[2];
  if ( v10 != 2 )
  {
    if ( v10 == 3 )
    {
      v21 = v9[1];
      if ( v21 )
      {
        v22 = 0;
        for ( i = 0; ; ++i )
        {
          if ( i >= v21 )
          {
            goto LABEL_65;
          }
          if ( *(unsigned __int8 *)(v4 + 38) == v9[i + 4] )
          {
            break;
          }
        }
        v22 = 1;
      }
      else
      {
        v22 = *(_BYTE *)(v4 + 38) != 0;
      }
LABEL_65:
      if ( !v22 )
      {
        goto LABEL_105;
      }
    }
    goto LABEL_3;
  }
  v28 = *(_DWORD *)(v4 + 8);
  if ( v28 >= v9[4 * v9[3] + 4] && v28 <= v9[4 * v9[3] + 6] )
  {
    v36 = v28 == v9[4 * v9[3] + 6];
LABEL_3:
    if ( (*v9 & 0x800) != 0 )
    {
      v24 = 0;
      v25 = NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
      while ( 1 )
      {
        if ( !v25 )
        {
          goto LABEL_92;
        }
        v27 = v42[0];
        if ( (**(_DWORD **)(a3 + 64) & 0x1000) != 0 && *(_DWORD *)v42[0] == 256 )
        {
          if ( *(_BYTE *)(v42[0] + 9LL) )
          {
            wcscpy(SourceString, L"$DSC");
            DestinationString = 0LL;
            String2 = 0LL;
            RtlInitUnicodeString(&DestinationString, SourceString);
            String2.MaximumLength = 2 * *(unsigned __int8 *)(v27 + 9);
            String2.Length = String2.MaximumLength;
            String2.Buffer = (PWCH)(v27 + *(unsigned __int16 *)(v27 + 10));
            if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
            {
              break;
            }
          }
        }
        if ( v7 )
        {
          v25 = 0;
        }
        else
        {
          if ( v42[5] )
          {
            LODWORD(v32) = 0;
            v25 = NtfsLookupExternalAttribute(a1, v4, 0, 0LL, 0LL, 0, 0LL, v32, (__int64)v42);
          }
          else
          {
            v25 = NtfsLookupInFileRecord(a1, v4, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
          }
          if ( !v25 )
          {
            v7 = 1;
            if ( v42[2] )
            {
              CcUnpinData((PVOID)v42[2]);
              v42[2] = 0LL;
            }
            if ( v42[5] )
            {
              CcUnpinData((PVOID)v42[5]);
              v42[5] = 0LL;
            }
            if ( v42[9] )
            {
              CcUnpinData((PVOID)v42[9]);
              v42[9] = 0LL;
            }
            memset(v42, 0, 0x58uLL);
            v25 = NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 32LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
          }
        }
        v24 = 0;
      }
      v24 = 1;
LABEL_92:
      NtfsCleanupAttributeContext(v26, v42);
      memset(v42, 0, 0x58uLL);
      if ( !v24 )
      {
        goto LABEL_105;
      }
      v6 = 0;
    }
    LOBYTE(v11) = NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
    v35 = 0;
    while ( 1 )
    {
      if ( !(_BYTE)v11 )
      {
LABEL_32:
        if ( *(_BYTE *)(a3 + 32) )
        {
          v16 = *(_QWORD *)(a3 + 8);
          if ( v16 )
          {
            *(_BYTE *)(a3 + 33) = 1;
            *(_DWORD *)(v16 + 4) = *(_DWORD *)a3 - v16;
            *(_BYTE *)(a3 + 33) = 0;
          }
          *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
          *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
          ++*(_DWORD *)(a3 + 36);
          *(_BYTE *)(a3 + 32) = 0;
        }
        goto LABEL_105;
      }
      DestinationString = 0LL;
      v12 = 0LL;
      v45 = 0LL;
      v33 = 0;
      LOBYTE(v11) = 1;
      *(_DWORD *)SourceString = (_DWORD)v11;
      v13 = v42[0];
      if ( *(_BYTE *)(v42[0] + 8LL) )
      {
        v34 = 0;
        *(_DWORD *)SourceString = *(_QWORD *)(v42[0] + 16LL) == 0LL;
      }
      else
      {
        v34 = 1;
        v6 = 12;
      }
      DestinationString.MaximumLength = 2 * *(unsigned __int8 *)(v42[0] + 9LL);
      DestinationString.Length = DestinationString.MaximumLength;
      if ( *(_BYTE *)(v42[0] + 9LL) )
      {
        DestinationString.Buffer = (PWCH)(v42[0] + *(unsigned __int16 *)(v42[0] + 10LL));
      }
      v14 = NtfsCreateScb((__int64)a1, v4, *(_DWORD *)v42[0], &DestinationString, 0, 0LL, 0LL);
      if ( (*((_DWORD *)v14 + 50) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v14, v13);
      }
      v15 = *(_DWORD **)(a3 + 64);
      LODWORD(v11) = *v15;
      if ( (*v15 & 4) == 0 && v15[2] != 1 )
      {
        v8 = NtfsAddFileEntryToBuffer(a1, a3, a2, (__int64)v14);
        v37 = v8;
        if ( v8 < 0 )
        {
          goto LABEL_105;
        }
        goto LABEL_32;
      }
      if ( v34 )
      {
        if ( ((unsigned __int8)v11 & 0x20) == 0 )
        {
          goto LABEL_18;
        }
      }
      else
      {
        if ( !LOBYTE(SourceString[0]) )
        {
          goto LABEL_18;
        }
        v43 = 0LL;
        v40 = 0LL;
        v17 = 0LL;
        v38 = 0LL;
        v12 = *(__int64 *)(v13 + 40) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
        v45 = v12;
        while ( v17 <= v12 )
        {
          if ( v33 )
          {
            goto LABEL_15;
          }
          v40 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(
                                  (__int64)a1,
                                  (__int64)v14,
                                  0,
                                  v17,
                                  &v43,
                                  &v40,
                                  0LL,
                                  0LL) )
          {
            v18 = *(_QWORD *)(a3 + 64);
            if ( *(_DWORD *)(v18 + 8) != 1 )
            {
              goto LABEL_15;
            }
            v19 = v40 + v43 - 1;
            if ( !v40 )
            {
              v19 = v43;
            }
            for ( j = 0; j < *(_DWORD *)(v18 + 4); ++j )
            {
              *(_QWORD *)SourceString = *(_QWORD *)(v18 + 16LL * j + 16);
              if ( v43 <= *(_QWORD *)(v18 + 16LL * j + 24) + *(_QWORD *)SourceString - 1LL
                && v19 >= *(__int64 *)SourceString )
              {
                v33 = 1;
                break;
              }
            }
            v17 = v40 + v38;
          }
          else if ( v40 <= 0 )
          {
            v17 = v38 + 1;
          }
          else
          {
            v17 = v40 + v38;
          }
          v38 = v17;
        }
        if ( !v33 )
        {
          v11 = *(_DWORD **)(a3 + 64);
          if ( (*v11 & 0x20) == 0 )
          {
            goto LABEL_18;
          }
          v6 |= 8u;
        }
      }
LABEL_15:
      if ( !*(_BYTE *)(a3 + 32) )
      {
        v8 = NtfsAddFileEntryToBuffer(a1, a3, a2, (__int64)v14);
        v37 = v8;
        if ( v8 < 0 )
        {
          goto LABEL_105;
        }
      }
      if ( (**(_DWORD **)(a3 + 64) & 4) == 0 )
      {
        goto LABEL_32;
      }
      LODWORD(v11) = NtfsAddStreamLayoutEntryToBuffer(a1, a3, (LARGE_INTEGER)v42, v13, (__int64)v14, v6, v12);
      v8 = (int)v11;
      v37 = (unsigned int)v11;
      if ( (int)v11 < 0 )
      {
        goto LABEL_105;
      }
LABEL_18:
      if ( v35 )
      {
        LOBYTE(v11) = 0;
LABEL_47:
        v6 = 0;
        goto LABEL_29;
      }
      if ( v42[5] )
      {
        LODWORD(v31) = 0;
        LOBYTE(v11) = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v31, (__int64)v42);
      }
      else
      {
        LOBYTE(v11) = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
      }
      if ( (_BYTE)v11 )
      {
        goto LABEL_47;
      }
      v35 = 1;
      if ( v42[2] )
      {
        CcUnpinData((PVOID)v42[2]);
        v6 = 0;
        v42[2] = 0LL;
      }
      else
      {
        v6 = 0;
      }
      if ( v42[5] )
      {
        CcUnpinData((PVOID)v42[5]);
        v42[5] = 0LL;
      }
      if ( v42[9] )
      {
        CcUnpinData((PVOID)v42[9]);
        v42[9] = 0LL;
      }
      memset(v42, 0, 0x58uLL);
      LOBYTE(v11) = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
LABEL_29:
      v4 = a2;
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x125281u);
  }
  v8 = -1073741267;
  v37 = -1073741267;
LABEL_105:
  if ( v42[2] )
  {
    CcUnpinData((PVOID)v42[2]);
    v42[2] = 0LL;
  }
  if ( v42[5] )
  {
    CcUnpinData((PVOID)v42[5]);
    v42[5] = 0LL;
  }
  if ( v42[9] )
  {
    CcUnpinData((PVOID)v42[9]);
    v42[9] = 0LL;
  }
  NtfsFreeSnapshotsForFcb((__int64)a1, a2);
  v29 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v29 + 48) + 184LL) == a2 || *(_QWORD *)(*(_QWORD *)(v29 + 72) + 184LL) == a2 )
  {
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
  }
  if ( v8 >= 0 && v36 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x12546Fu);
    }
    v37 = -1073741267;
  }
  if ( NtfsStatusDebugFlags
    && v37
    && v37 != 294
    && v37 - 298 > 1
    && v37 < 0xFFFFFFED
    && v37 != -1073741608
    && v37 != -1073741802
    && v37 != -1073741807
    && v37 + 2147483643 > 1
    && v37 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v37, 0x125472u);
  }
  return v37;
}
