/*
 * XREFs of TxfIsNameVisibleInParent
 * Callers:
 *     NtfsQueryLinksInfo
 *     TxfBuildIsolatedNormalizedName
 * Callees:
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsReleaseFcbEx
 *     TxfLookupIsoName
 *     TxfLookupNextIsoName
 */

char __fastcall TxfIsNameVisibleInParent(_LIST_ENTRY *a1, __int64 a2, int *a3, char a4)
{
  __int64 v7; // r15
  char v8; // bl
  char v9; // r12
  int v10; // r8d
  __int16 *Scb; // rdi
  __int64 v12; // rcx
  __int16 *i; // rax
  int v15; // [rsp+20h] [rbp-88h]
  __int64 v16; // [rsp+48h] [rbp-60h] BYREF
  __int64 v17; // [rsp+50h] [rbp-58h]
  int v18; // [rsp+58h] [rbp-50h] BYREF
  __int16 *v19; // [rsp+60h] [rbp-48h] BYREF
  PVOID v20; // [rsp+68h] [rbp-40h] BYREF
  __int16 *v21; // [rsp+70h] [rbp-38h]
  __int64 v22; // [rsp+78h] [rbp-30h]

  v7 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v8 = 1;
  v9 = 0;
  v18 = 0;
  v10 = *a3;
  if ( v10 != *(_DWORD *)(a2 + 8) )
  {
    if ( *((_BYTE *)a3 + 65) == 2
      || v10 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL) + 8LL) )
    {
      v8 = 0;
    }
    else
    {
      v15 = 66;
      v7 = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0LL, *(_QWORD *)a3, v15, &v18);
      v22 = v7;
      v9 = 1;
      Scb = NtfsCreateScb((__int64)a1, v7, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      v21 = Scb;
      v12 = *((_QWORD *)Scb + 66);
      if ( v12 )
      {
        LODWORD(v17) = 0;
        v16 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
        LOWORD(v16) = 4;
        WORD1(v16) = *((unsigned __int8 *)a3 + 64);
        v17 = (__int64)a3 + 66;
        for ( i = TxfLookupIsoName(*((_QWORD *)Scb + 66), &v16, 0, &v20, &v19);
              i;
              i = TxfLookupNextIsoName(*((_QWORD *)Scb + 66), &v16, 0, &v20, &v19) )
        {
          if ( (*(_BYTE *)i & 0x20) != 0 )
          {
            v8 = 1;
            break;
          }
          v8 = 0;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 66) + 64LL) + 136LL));
      }
      if ( a4 && v8 && !Scb[328] )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(
          (__int64)a1,
          *((_QWORD *)Scb + 23),
          (__int64)Scb,
          0,
          0LL,
          0LL,
          (_OWORD *)Scb + 41);
      }
    }
  }
  if ( v9 )
  {
    NtfsReleaseFcbEx((__int64)a1, v7, 0);
  }
  return v8;
}
