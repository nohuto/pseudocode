/*
 * XREFs of NtfsNotifyFilterReportChange
 * Callers:
 *     TxfReportDirNotifyOnAbort
 *     TxfReportDirNotifyOnCommit
 * Callees:
 *     __security_check_cookie
 *     NtfsGetAnyParentScbInternal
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
  __int64 v34; // [rsp+28h] [rbp-E0h]
  __int64 v35; // [rsp+28h] [rbp-E0h]
  __int64 v36; // [rsp+30h] [rbp-D8h]
  __int64 v37; // [rsp+30h] [rbp-D8h]
  __int64 v38; // [rsp+48h] [rbp-C0h]
  __int64 v39; // [rsp+48h] [rbp-C0h]
  char v40; // [rsp+58h] [rbp-B0h]
  __int128 v41; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+70h] [rbp-98h]
  __int64 *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  _DWORD v45[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v46; // [rsp+90h] [rbp-78h]
  __int64 v47; // [rsp+98h] [rbp-70h]
  __int64 v48; // [rsp+A0h] [rbp-68h]
  __int64 v49; // [rsp+A8h] [rbp-60h]
  __int64 v50; // [rsp+B0h] [rbp-58h]
  __int64 v51; // [rsp+B8h] [rbp-50h]
  int v52; // [rsp+C0h] [rbp-48h]
  int v53; // [rsp+C4h] [rbp-44h]
  __int64 v54; // [rsp+C8h] [rbp-40h]
  __int64 v55; // [rsp+D0h] [rbp-38h]
  char v56; // [rsp+D8h] [rbp-30h]
  int v57; // [rsp+D9h] [rbp-2Fh]
  __int16 v58; // [rsp+DDh] [rbp-2Bh]
  char v59; // [rsp+DFh] [rbp-29h]

  v44 = a8;
  v42 = a9;
  v43 = a12;
  v45[1] = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  result = *((_QWORD *)a2 + 1);
  v41 = 0LL;
  v40 = a4;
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
        {
          v21 = v18;
        }
        result += 2LL;
      }
      if ( v17 == v18 )
      {
        v22 = v20 - v15;
        v45[0] = 88;
        LOWORD(v41) = v22;
        *((_QWORD *)&v41 + 1) = v19 + v15;
        v46 = *a10;
        v47 = a10[1];
        v23 = *((_DWORD *)a10 + 12);
        v48 = a10[2];
        v24 = v23 & 0x5AFFA7 | 0x10;
        v49 = a10[3];
        v50 = a10[4];
        if ( (v23 & 0x30000000) == 0 )
        {
          v24 = v23 & 0x5AFFB7;
        }
        v51 = a10[5];
        WORD1(v41) = v22;
        if ( !v24 )
        {
          v24 = 128;
        }
        v52 = v24;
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
            {
              v33 = 4;
            }
            else
            {
              v33 = *((unsigned __int16 *)a10 + 27);
            }
            v26 = v33 + v25;
          }
          else
          {
            v26 = 0;
          }
        }
        v27 = v44;
        v53 = v26;
        v54 = *v43;
        v28 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL);
        v56 = v40;
        LODWORD(v38) = 1;
        v55 = v28;
        LODWORD(v36) = a6;
        LODWORD(v34) = a5;
        FsRtlNotifyFilterReportChangeLiteEx(
          a1 + 768,
          a1 + 752,
          (__int64)&v41,
          a7,
          v34,
          v36,
          v44,
          v42,
          v38,
          (__int64)v45);
        result = NtfsGetAnyParentScbInternal(a1);
        for ( i = result; result; i = result )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(i + 184) + 4LL) & 0x20100) != 0 )
          {
            break;
          }
          v30 = (_WORD *)(*((_QWORD *)&v41 + 1) - 4LL);
          for ( *((_QWORD *)&v41 + 1) = v30; *v30 != 92; *((_QWORD *)&v41 + 1) = v30 )
          {
            --v30;
          }
          v31 = v30 + 1;
          v32 = *a2 - (_WORD)v31;
          *((_QWORD *)&v41 + 1) = v31;
          LOWORD(v41) = a2[4] + v32;
          LODWORD(v39) = 0;
          LODWORD(v37) = a6;
          LODWORD(v35) = a5;
          FsRtlNotifyFilterReportChangeLiteEx(
            i + 768,
            i + 752,
            (__int64)&v41,
            a7,
            v35,
            v37,
            v27,
            v42,
            v39,
            (__int64)v45);
          result = NtfsGetAnyParentScbInternal(i);
        }
      }
    }
  }
  return result;
}
