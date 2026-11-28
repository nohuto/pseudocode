/*
 * XREFs of NtfsTransferMaxDataSetRanges @ 0x14025D73C
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     McTemplateU0ppiidii_EtwWriteTransfer @ 0x140040CF0 (McTemplateU0ppiidii_EtwWriteTransfer.c)
 *     McTemplateU0ppiid_EtwWriteTransfer @ 0x140041254 (McTemplateU0ppiid_EtwWriteTransfer.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 */

int __fastcall NtfsTransferMaxDataSetRanges(unsigned int a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // ebp
  __int64 v7; // r8
  _DWORD *v8; // r13
  signed __int64 v9; // rdx
  __int64 v10; // rcx
  _OWORD *v11; // r9
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r9
  _QWORD *v15; // r12
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  _QWORD *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v25; // [rsp+30h] [rbp-68h]
  _DWORD *v26; // [rsp+50h] [rbp-48h]
  signed __int64 v27; // [rsp+A8h] [rbp+10h]
  __int64 v28; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v29; // [rsp+B8h] [rbp+20h]

  v5 = 0LL;
  v6 = 0;
  v7 = a2[2];
  v8 = (_DWORD *)a2[4];
  v28 = v7;
  v9 = (unsigned __int64)a1 << *(_BYTE *)(v7 + 488);
  v10 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 16) = v7;
  v11 = (_OWORD *)a2[6];
  v26 = (_DWORD *)v10;
  v27 = v9;
  if ( v11 )
  {
    v12 = a3 + 56;
    *(_OWORD *)(a3 + 56) = *v11;
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)(a3 + 48) = v12;
  *(_DWORD *)(v10 + 4) = v8[1];
  *(_DWORD *)(v10 + 8) = v8[2];
  v13 = (unsigned int)v8[5];
  *(_QWORD *)(v10 + 20) = (unsigned int)v13;
  v14 = (unsigned int)v8[6];
  v15 = (_QWORD *)(v10 + v13);
  v16 = (unsigned __int64)v8 + (unsigned int)v8[5];
  v29 = v16;
  v17 = v16 + v14 - 16;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
  {
    McTemplateU0ppiid_EtwWriteTransfer(v16, &delnotify_c763, a2, a3, a2[5], *(_QWORD *)(a2[3] + 48LL), v14);
    v9 = v27;
    v7 = v28;
    v16 = v29;
  }
  while ( v17 >= v16 && v5 < v9 && v6 < *(_DWORD *)(v7 + 1528) )
  {
    v5 += *(_QWORD *)(v17 + 8);
    v6 += 16;
    v17 -= 16LL;
  }
  v18 = (_QWORD *)(v17 + 16);
  LODWORD(v19) = (unsigned int)memmove(v15, v18, v6);
  if ( v5 > v27 )
  {
    v22 = v5 - v27;
    v5 = v27;
    v23 = v15[1] - v22;
    v15[1] = v23;
    v18[1] -= v23;
    v19 = v15[1];
    *v18 += v19;
    v8[6] += 16 - v6;
  }
  else
  {
    v8[6] -= v6;
  }
  v26[6] = v6;
  *v26 = 28;
  v20 = v5 >> *(_BYTE *)(v28 + 488);
  *(_QWORD *)(a3 + 40) = v20;
  v21 = a2[5] - v20;
  a2[5] = v21;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
  {
    LODWORD(v25) = v26[6];
    LODWORD(v19) = McTemplateU0ppiidii_EtwWriteTransfer(
                     v21,
                     &delnotify_c838,
                     a2,
                     a3,
                     v21,
                     *(_QWORD *)(a3 + 40),
                     v25,
                     v15[1],
                     *v15);
  }
  return v19;
}
