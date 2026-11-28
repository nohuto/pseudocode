/*
 * XREFs of NtfsNotifyFilterReportChange @ 0x1401EC990
 * Callers:
 *     TxfReportDirNotifyOnAbort @ 0x140168C00 (TxfReportDirNotifyOnAbort.c)
 *     TxfReportDirNotifyOnCommit @ 0x1401EC640 (TxfReportDirNotifyOnCommit.c)
 * Callees:
 *     NtfsGetAnyParentScbInternal @ 0x14001FA40 (NtfsGetAnyParentScbInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall NtfsNotifyFilterReportChange(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 a3,
        char a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        int a11,
        __int64 *a12)
{
  unsigned __int64 result; // rax
  __int64 v15; // r12
  __int64 AnyParentScbInternal; // rax
  int v17; // edi
  int v18; // ebx
  unsigned __int64 v19; // r10
  __int64 v20; // r9
  int v21; // edx
  __int16 v22; // r9
  int v23; // r8d
  int v24; // edx
  int v25; // eax
  int v26; // eax
  __int64 v27; // r12
  __int64 v28; // rcx
  __int64 i; // rbx
  _WORD *v30; // rcx
  _WORD *v31; // rcx
  __int16 v32; // ax
  int v33; // edx
  char v34; // [rsp+58h] [rbp-B0h]
  __int128 v35; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h]
  __int64 *v37; // [rsp+78h] [rbp-90h]
  __int64 v38; // [rsp+80h] [rbp-88h]
  _DWORD v39[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v40; // [rsp+90h] [rbp-78h]
  __int64 v41; // [rsp+98h] [rbp-70h]
  __int64 v42; // [rsp+A0h] [rbp-68h]
  __int64 v43; // [rsp+A8h] [rbp-60h]
  __int64 v44; // [rsp+B0h] [rbp-58h]
  __int64 v45; // [rsp+B8h] [rbp-50h]
  int v46; // [rsp+C0h] [rbp-48h]
  int v47; // [rsp+C4h] [rbp-44h]
  __int64 v48; // [rsp+C8h] [rbp-40h]
  __int64 v49; // [rsp+D0h] [rbp-38h]
  char v50; // [rsp+D8h] [rbp-30h]
  int v51; // [rsp+D9h] [rbp-2Fh]
  __int16 v52; // [rsp+DDh] [rbp-2Bh]
  char v53; // [rsp+DFh] [rbp-29h]

  v38 = a8;
  v36 = a9;
  v37 = a12;
  v39[1] = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  result = *((_QWORD *)a2 + 1);
  v35 = 0LL;
  v34 = a4;
  v15 = a3;
  if ( *(_WORD *)result == 92 )
  {
    result = *(_QWORD *)(a1 + 184);
    if ( (*(_DWORD *)(result + 4) & 0x20100) == 0 )
    {
      AnyParentScbInternal = a1;
      v17 = 0;
      v18 = 0;
      do
      {
        ++v17;
        AnyParentScbInternal = NtfsGetAnyParentScbInternal(AnyParentScbInternal);
      }
      while ( AnyParentScbInternal );
      v19 = *((_QWORD *)a2 + 1);
      v20 = *a2;
      for ( result = v19; result < v19 + v20; v18 = v21 )
      {
        v21 = v18 + 1;
        if ( *(_WORD *)result != 92 )
          v21 = v18;
        result += 2LL;
      }
      if ( v17 == v18 )
      {
        v22 = v20 - v15;
        v39[0] = 88;
        LOWORD(v35) = v22;
        *((_QWORD *)&v35 + 1) = v19 + v15;
        v40 = *a10;
        v41 = a10[1];
        v23 = *((_DWORD *)a10 + 12);
        v42 = a10[2];
        v24 = v23 & 0x5AFFA7 | 0x10;
        v43 = a10[3];
        v44 = a10[4];
        if ( (v23 & 0x30000000) == 0 )
          v24 = v23 & 0x5AFFB7;
        v45 = a10[5];
        WORD1(v35) = v22;
        if ( !v24 )
          v24 = 128;
        v46 = v24;
        if ( (v23 & 0x400) != 0 )
        {
          v26 = *((_DWORD *)a10 + 13);
        }
        else
        {
          v25 = *((unsigned __int16 *)a10 + 26);
          if ( (_WORD)v25 )
          {
            if ( *((unsigned __int16 *)a10 + 27) <= 4u )
              v33 = 4;
            else
              v33 = *((unsigned __int16 *)a10 + 27);
            v26 = v33 + v25;
          }
          else
          {
            v26 = 0;
          }
        }
        v27 = v38;
        v47 = v26;
        v48 = *v37;
        v28 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL);
        v50 = v34;
        v49 = v28;
        FsRtlNotifyFilterReportChangeLiteEx(a1 + 768, a1 + 752, &v35, a7, a5, a6, v38, v36, 1, v39);
        result = NtfsGetAnyParentScbInternal(a1);
        for ( i = result; result; i = result )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(i + 184) + 4LL) & 0x20100) != 0 )
            break;
          v30 = (_WORD *)(*((_QWORD *)&v35 + 1) - 4LL);
          for ( *((_QWORD *)&v35 + 1) = v30; *v30 != 92; *((_QWORD *)&v35 + 1) = v30 )
            --v30;
          v31 = v30 + 1;
          v32 = *a2 - (_WORD)v31;
          *((_QWORD *)&v35 + 1) = v31;
          LOWORD(v35) = a2[4] + v32;
          FsRtlNotifyFilterReportChangeLiteEx(i + 768, i + 752, &v35, a7, a5, a6, v27, v36, 0, v39);
          result = NtfsGetAnyParentScbInternal(i);
        }
      }
    }
  }
  return result;
}
