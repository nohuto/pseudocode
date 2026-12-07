/*
 * XREFs of sub_1409B7900
 * Callers:
 *     sub_1409B7868
 * Callees:
 *     __security_check_cookie
 *     sub_1404092D0
 *     sub_1409B7AB0
 *     sub_1409B7AD8
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 */

__int64 __fastcall sub_1409B7900(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // edi
  unsigned int v4; // r8d
  unsigned int v5; // edx
  _BYTE *v7; // rdi
  int UserDataPagesKernelWritable; // ebx
  ULONG v9; // edx
  __int64 v10; // r10
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  __int128 v13; // xmm1
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  char v23[8]; // [rsp+40h] [rbp-C0h] BYREF
  char *v24; // [rsp+48h] [rbp-B8h] BYREF
  PMDL Mdl[2]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN **v26; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+78h] [rbp-88h]
  __int128 v29; // [rsp+88h] [rbp-78h]
  __int128 v30; // [rsp+98h] [rbp-68h]
  __int128 v31; // [rsp+A8h] [rbp-58h]
  __int128 v32; // [rsp+B8h] [rbp-48h]
  __int128 v33; // [rsp+C8h] [rbp-38h]
  __int128 v34; // [rsp+D8h] [rbp-28h]
  __int128 v35; // [rsp+E8h] [rbp-18h]
  __int128 v36; // [rsp+F8h] [rbp-8h]

  v2 = a2[1];
  v4 = *a2;
  v5 = a2[2];
  v24 = 0LL;
  v7 = (_BYTE *)(*(_QWORD *)(a1 + 32) + (v2 & 0xFFFFFFF));
  Mdl[0] = 0LL;
  UserDataPagesKernelWritable = sub_1409B7AD8(v7, v5 & 0xFFFFFFF, (v4 & 2) == 0);
  if ( UserDataPagesKernelWritable >= 0 )
  {
    v9 = a2[2] & 0xFFFFFFF;
    if ( (*a2 & 2) != 0 )
    {
      UserDataPagesKernelWritable = WbMakeUserDataPagesKernelWritable(v7, v9, Mdl, &v24);
    }
    else
    {
      UserDataPagesKernelWritable = WbMakeUserExecutablePagesKernelWritable(v7, v9, Mdl, &v24);
      if ( UserDataPagesKernelWritable >= 0 )
      {
        goto LABEL_7;
      }
    }
    if ( UserDataPagesKernelWritable >= 0 )
    {
LABEL_7:
      v10 = *(_QWORD *)(a1 + 56);
      v11 = a2[1];
      v12 = a2[2];
      v26 = &off_140002C20;
      v13 = *(_OWORD *)(v10 + 96);
      v14 = *(_QWORD *)(v10 + 72);
      v27 = *(_OWORD *)(v10 + 80);
      v15 = *(_OWORD *)(v10 + 112);
      v28 = v13;
      v23[0] = 0;
      v16 = *(_OWORD *)(v10 + 128);
      v29 = v15;
      v17 = *(_OWORD *)(v10 + 144);
      v30 = v16;
      v18 = *(_OWORD *)(v10 + 160);
      v31 = v17;
      v19 = *(_OWORD *)(v10 + 176);
      v32 = v18;
      v20 = *(_OWORD *)(v10 + 208);
      v33 = v19;
      v34 = *(_OWORD *)(v10 + 192);
      v21 = *(_OWORD *)(v10 + 224);
      v35 = v20;
      v36 = v21;
      sub_1404092D0((__int64)&v26, v7, v24, v12 & 0xFFFFFFF, v14, v11 & 0xFFFFFFF, v23);
      UserDataPagesKernelWritable = 0;
      *a2 = *a2 & 0xFFFFFC03 | (4 * (unsigned __int8)v23[0]);
    }
  }
  sub_1409B7AB0(Mdl[0]);
  return (unsigned int)UserDataPagesKernelWritable;
}
