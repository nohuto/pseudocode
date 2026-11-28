/*
 * XREFs of BuildFunctionConfigurationDescriptor @ 0x14000880C
 * Callers:
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF__HEX_ @ 0x14000D680 (WPP_RECORDER_SF__HEX_.c)
 *     memmove @ 0x140014FC0 (memmove.c)
 */

__int64 __fastcall BuildFunctionConfigurationDescriptor(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // r11
  __int64 v6; // rcx
  void *v8; // r13
  __int64 v9; // rbx
  unsigned __int16 v10; // bp
  unsigned int v11; // eax
  unsigned __int64 v12; // rdi
  unsigned __int8 ***v13; // r8
  __int64 v14; // r9
  unsigned __int8 *v15; // rcx
  _BYTE *v16; // r10
  __int64 v17; // rdx
  __int64 Pool2; // rax
  __int64 v19; // rdi
  unsigned int v20; // ebx
  void *v21; // r9
  unsigned __int16 v22; // r12
  __int64 v23; // r14
  unsigned __int8 *v24; // r13
  unsigned __int8 *v25; // rbx
  __int64 v26; // rcx
  char v27; // cl
  char v28; // cl
  unsigned int v29; // eax
  int v30; // edx
  int v31; // r8d
  __int64 v33; // [rsp+30h] [rbp-58h]
  __int64 v34; // [rsp+38h] [rbp-50h]
  _QWORD v35[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v36; // [rsp+90h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 232);
  v6 = *(_QWORD *)(a1 + 240);
  v34 = v6;
  v33 = v4;
  v8 = a2;
  if ( a3 >= 9 && a2 )
  {
    v9 = *(_QWORD *)(v4 + 56);
    v10 = 9;
    v11 = *(_DWORD *)(a1 + 12);
    v12 = v9 + *(unsigned __int16 *)(v9 + 2);
    v35[0] = v12;
    if ( v11 )
    {
      v13 = *(unsigned __int8 ****)(v6 + 8);
      v14 = v11;
      do
      {
        v15 = **v13;
        v16 = v15 + 2;
        do
        {
          v17 = *v15;
          if ( (unsigned __int8)v17 < 2u )
            break;
          if ( v15[1] != 11 || (*(_DWORD *)(v4 + 1232) & 2) != 0 )
            v10 += v17;
          v15 += v17;
          if ( (unsigned __int64)v15 >= v12 )
            break;
        }
        while ( v15[1] != 4 || v15[2] == *v16 );
        ++v13;
        --v14;
      }
      while ( v14 );
    }
    Pool2 = ExAllocatePool2(64LL, v10, 1130525525LL);
    v19 = Pool2;
    if ( Pool2 )
    {
      if ( v10 >= 9u )
      {
        v21 = (void *)(Pool2 + 9);
        *(_QWORD *)Pool2 = *(_QWORD *)v9;
        v22 = v10 - 9;
        v23 = 0LL;
        *(_BYTE *)(Pool2 + 8) = *(_BYTE *)(v9 + 8);
        v36 = Pool2 + 9;
        if ( *(_DWORD *)(a1 + 12) )
        {
          do
          {
            v24 = **(unsigned __int8 ***)(*(_QWORD *)(v34 + 8) + 8 * v23);
            v25 = v24;
            do
            {
              LOWORD(v26) = *v25;
              if ( (unsigned __int8)v26 < 2u )
                break;
              if ( v25[1] != 11 || (*(_DWORD *)(v33 + 1232) & 2) != 0 )
              {
                if ( v22 < (unsigned __int16)v26 )
                  goto LABEL_32;
                memmove(v21, v25, *v25);
                v26 = *v25;
                v21 = (void *)(v26 + v36);
                v36 += v26;
                v22 -= v26;
              }
              v25 += (unsigned __int8)v26;
              if ( (unsigned __int64)v25 >= v35[0] )
                break;
            }
            while ( v25[1] != 4 || v25[2] == v24[2] );
            v23 = (unsigned int)(v23 + 1);
          }
          while ( (unsigned int)v23 < *(_DWORD *)(a1 + 12) );
          v8 = a2;
        }
        *(_BYTE *)(v19 + 4) = *(_BYTE *)(a1 + 12);
        *(_WORD *)(v19 + 2) = v10;
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 232) + 1370LL) )
        {
          v27 = *(_BYTE *)(v19 + 7);
          if ( *(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
            v28 = v27 | 0x20;
          else
            v28 = v27 & 0xDF;
          *(_BYTE *)(v19 + 7) = v28;
        }
        v29 = v10;
        if ( a3 <= v10 )
          v29 = a3;
        *a4 = v29;
        memmove(v8, (const void *)v19, v29);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v35[1] = *(unsigned __int16 *)a4;
          v35[0] = v8;
          WPP_RECORDER_SF__HEX_(
            *(_QWORD *)(v33 + 1376),
            v30,
            v31,
            31,
            (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
            (__int64)v35);
        }
        v20 = 0;
        goto LABEL_42;
      }
LABEL_32:
      v20 = -1073741668;
    }
    else
    {
      v20 = -1073741670;
    }
    *a4 = 0;
    if ( !v19 )
      return v20;
LABEL_42:
    ExFreePoolWithTag((PVOID)v19, 0x43627355u);
    return v20;
  }
  *a4 = 0;
  return 3221225990LL;
}
