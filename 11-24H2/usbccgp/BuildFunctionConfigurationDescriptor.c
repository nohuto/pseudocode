/*
 * XREFs of BuildFunctionConfigurationDescriptor @ 0x14000880C
 * Callers:
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF__HEX_ @ 0x1400094E0 (WPP_RECORDER_SF__HEX_.c)
 *     memmove @ 0x1400150C0 (memmove.c)
 */

__int64 __fastcall BuildFunctionConfigurationDescriptor(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // r11
  __int64 v6; // rcx
  __int64 v8; // rbx
  unsigned __int16 v9; // r14
  unsigned int v10; // eax
  unsigned __int64 v11; // rdi
  unsigned __int8 ***v12; // r8
  __int64 v13; // r9
  unsigned __int8 *v14; // rcx
  _BYTE *v15; // r10
  __int64 v16; // rdx
  __int64 Pool2; // rax
  __int64 v18; // rdi
  void *v19; // r9
  unsigned __int16 v20; // r12
  __int64 v21; // rbp
  unsigned int v22; // eax
  int v23; // edx
  int v24; // r8d
  unsigned int v25; // ebx
  unsigned __int8 *v27; // r13
  unsigned __int8 *v28; // rbx
  __int64 v29; // rcx
  char v30; // cl
  char v31; // cl
  __int64 v32; // [rsp+30h] [rbp-58h]
  __int64 v33; // [rsp+38h] [rbp-50h]
  _QWORD v34[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v35; // [rsp+90h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 232);
  v6 = *(_QWORD *)(a1 + 240);
  v33 = v6;
  v32 = v4;
  if ( a3 >= 9 && a2 )
  {
    v8 = *(_QWORD *)(v4 + 56);
    v9 = 9;
    v10 = *(_DWORD *)(a1 + 12);
    v11 = v8 + *(unsigned __int16 *)(v8 + 2);
    v34[0] = v11;
    if ( v10 )
    {
      v12 = *(unsigned __int8 ****)(v6 + 8);
      v13 = v10;
      do
      {
        v14 = **v12;
        v15 = v14 + 2;
        do
        {
          v16 = *v14;
          if ( (unsigned __int8)v16 < 2u )
            break;
          if ( v14[1] != 11 || (*(_DWORD *)(v4 + 1232) & 2) != 0 )
            v9 += v16;
          v14 += v16;
          if ( (unsigned __int64)v14 >= v11 )
            break;
        }
        while ( v14[1] != 4 || v14[2] == *v15 );
        ++v12;
        --v13;
      }
      while ( v13 );
    }
    Pool2 = ExAllocatePool2(64LL, v9, 1130525525LL);
    v18 = Pool2;
    if ( Pool2 )
    {
      if ( v9 >= 9u )
      {
        v19 = (void *)(Pool2 + 9);
        *(_QWORD *)Pool2 = *(_QWORD *)v8;
        v20 = v9 - 9;
        *(_BYTE *)(Pool2 + 8) = *(_BYTE *)(v8 + 8);
        v21 = 0LL;
        v35 = Pool2 + 9;
        while ( (unsigned int)v21 < *(_DWORD *)(a1 + 12) )
        {
          v27 = **(unsigned __int8 ***)(*(_QWORD *)(v33 + 8) + 8 * v21);
          v28 = v27;
          do
          {
            LOWORD(v29) = *v28;
            if ( (unsigned __int8)v29 < 2u )
              break;
            if ( v28[1] != 11 || (*(_DWORD *)(v32 + 1232) & 2) != 0 )
            {
              if ( v20 < (unsigned __int16)v29 )
                goto LABEL_46;
              memmove(v19, v28, *v28);
              v29 = *v28;
              v19 = (void *)(v29 + v35);
              v35 += v29;
              v20 -= v29;
            }
            v28 += (unsigned __int8)v29;
            if ( (unsigned __int64)v28 >= v34[0] )
              break;
          }
          while ( v28[1] != 4 || v28[2] == v27[2] );
          v21 = (unsigned int)(v21 + 1);
        }
        *(_BYTE *)(v18 + 4) = *(_BYTE *)(a1 + 12);
        *(_WORD *)(v18 + 2) = v9;
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 232) + 1370LL) )
        {
          v30 = *(_BYTE *)(v18 + 7);
          if ( *(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
            v31 = v30 | 0x20;
          else
            v31 = v30 & 0xDF;
          *(_BYTE *)(v18 + 7) = v31;
        }
        v22 = v9;
        if ( a3 <= v9 )
          v22 = a3;
        *a4 = v22;
        memmove(a2, (const void *)v18, v22);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v34[1] = *(unsigned __int16 *)a4;
          v34[0] = a2;
          WPP_RECORDER_SF__HEX_(
            *(_QWORD *)(v32 + 1376),
            v23,
            v24,
            26,
            (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
            (__int64)v34);
        }
        v25 = 0;
LABEL_23:
        ExFreePoolWithTag((PVOID)v18, 0x43627355u);
        return v25;
      }
LABEL_46:
      v25 = -1073741668;
    }
    else
    {
      v25 = -1073741670;
    }
    *a4 = 0;
    if ( !v18 )
      return v25;
    goto LABEL_23;
  }
  *a4 = 0;
  return 3221225990LL;
}
