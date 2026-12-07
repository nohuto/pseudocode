/*
 * XREFs of AAHalftoneBitmap
 * Callers:
 *     HT_HalftoneBitmap
 * Callees:
 *     _guard_dispatch_icall
 *     BltDIB_CY
 *     CreateDyesColorMappingTable
 *     FindBGRMapCache
 *     GetDstBFInfo
 *     InitializeFUDI
 *     memmove
 *     SetGrayColorTable
 *     SetupAAHeader
 *     ValidateHTSI
 */

__int64 __fastcall AAHalftoneBitmap(__int64 *a1)
{
  __int64 v2; // r12
  __int64 v3; // r13
  __int64 v4; // rdi
  int DyesColorMappingTable; // ebx
  BOOL v6; // r14d
  int v7; // ecx
  int v8; // r14d
  unsigned int v9; // ebx
  int v10; // r13d
  char v11; // r13
  unsigned __int8 v12; // r8
  unsigned __int8 v13; // r14
  __int64 (__fastcall *v14)(int, int, int, int, __int64); // rcx
  int v15; // eax
  __int64 (__fastcall *v17)(int, int, int, int, __int64, __int64, __int64, int, int); // rax
  bool v18; // zf
  __int64 v19; // rax
  _OWORD *v20; // rdx
  _OWORD *v21; // rax
  __int64 v22; // rcx
  __int64 (__fastcall *v23)(int, int, int, int, __int64, __int64, __int64, int); // rax
  int v24; // ecx
  char v25; // al
  _BYTE *v26; // r8
  __int64 v27; // r11
  _BYTE *v28; // r10
  unsigned __int8 *v29; // rdx
  int v30; // r9d
  bool v31; // zf
  __int64 v32; // rcx
  _BYTE *v33; // [rsp+20h] [rbp-88h]
  int v34; // [rsp+30h] [rbp-78h]
  int v35; // [rsp+34h] [rbp-74h]
  __int64 v36; // [rsp+38h] [rbp-70h]
  __int64 (__fastcall *v37)(__m128i *); // [rsp+58h] [rbp-50h] BYREF
  __int64 v38; // [rsp+60h] [rbp-48h]
  unsigned __int8 v39; // [rsp+B0h] [rbp+8h]
  BOOL v40; // [rsp+C0h] [rbp+18h]
  int v41; // [rsp+C8h] [rbp+20h]

  v37 = 0LL;
  v2 = *a1;
  v3 = a1[1];
  v4 = a1[6];
  DyesColorMappingTable = ValidateHTSI((__int64)a1, 0);
  if ( DyesColorMappingTable < 0 )
  {
    goto LABEL_40;
  }
  DyesColorMappingTable = ValidateHTSI((__int64)a1, 1);
  if ( DyesColorMappingTable < 0 )
  {
    goto LABEL_40;
  }
  DyesColorMappingTable = ValidateHTSI((__int64)a1, 2);
  if ( DyesColorMappingTable < 0 )
  {
    goto LABEL_40;
  }
  DyesColorMappingTable = SetupAAHeader(a1, v2, v4, &v37);
  if ( DyesColorMappingTable <= 0 )
  {
    *(_QWORD *)(v4 + 304) = 0LL;
    *(_QWORD *)(v4 + 312) = 0LL;
LABEL_40:
    EngReleaseSemaphore(*(HSEMAPHORE *)(v2 + 8));
    return (unsigned int)DyesColorMappingTable;
  }
  DyesColorMappingTable = CreateDyesColorMappingTable((__int64)a1);
  v35 = DyesColorMappingTable;
  v6 = DyesColorMappingTable > 0;
  v40 = v6;
  if ( DyesColorMappingTable > 0 )
  {
    v39 = *(_BYTE *)(v3 + 31);
    v7 = *(_DWORD *)v4;
    v41 = *(_DWORD *)v4;
    v38 = *(_QWORD *)(v4 + 136);
    v8 = *(_DWORD *)(*(_QWORD *)(v4 + 304) + 4LL);
    v9 = *(_DWORD *)(v4 + 444);
    v33 = 0LL;
    v34 = *(_DWORD *)(v3 + 56) & 0x2000000;
    if ( v34 )
    {
      v33 = (_BYTE *)(v2 + 548);
    }
    v10 = v7 & 0x800;
    if ( v7 < 0 )
    {
      v40 = 0;
      if ( (v7 & 0x800) != 0 )
      {
        v19 = *(_QWORD *)(v2 + 7064);
        *(_QWORD *)(v4 + 336) = v19;
        if ( (v7 & 0x1000) != 0 )
        {
          *(_QWORD *)(v4 + 336) = v19 + 768;
        }
      }
      v36 = v4 + 376;
      v11 = v41;
    }
    else
    {
      v36 = v4 + 376;
      memmove(*(void **)(v4 + 376), (const void *)(v2 + 856), 0xC1CuLL);
      v18 = v10 == 0;
      v11 = v41;
      if ( !v18 )
      {
        v20 = *(_OWORD **)(v2 + 7064);
        v21 = *(_OWORD **)(v4 + 336);
        if ( (v41 & 0x1000) != 0 )
        {
          memmove(*(void **)(v4 + 336), v20 + 48, 0x800uLL);
        }
        else
        {
          v22 = 6LL;
          do
          {
            *v21 = *v20;
            v21[1] = v20[1];
            v21[2] = v20[2];
            v21[3] = v20[3];
            v21[4] = v20[4];
            v21[5] = v20[5];
            v21[6] = v20[6];
            v21 += 8;
            *(v21 - 1) = v20[7];
            v20 += 8;
            --v22;
          }
          while ( v22 );
        }
      }
      EngReleaseSemaphore(*(HSEMAPHORE *)(v2 + 8));
    }
    if ( (*(_BYTE *)(v4 + 8) & 4) != 0 )
    {
      SetGrayColorTable(*(_OWORD **)(v4 + 384), v4 + 8);
    }
    if ( *(_DWORD *)(v4 + 528) )
    {
      InitializeFUDI(v4);
    }
    *(_QWORD *)(v4 + 560) -= 4LL;
    v12 = v39;
    if ( v39 > 0xF8u )
    {
      switch ( v39 )
      {
        case 0xF9u:
          goto LABEL_101;
        case 0xFAu:
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_B332_XLATE;
          v23 = OutputAATo8BPP_B332;
          goto LABEL_97;
        case 0xFBu:
          BYTE1(v33) = *(_BYTE *)(*(_QWORD *)(v4 + 376) + 17LL);
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_MONO;
          goto LABEL_22;
        case 0xFCu:
        case 0xFDu:
          if ( (v38 & 3) != 0 )
          {
            LOBYTE(v33) = 1;
            LOBYTE(v8) = v8 - 1;
          }
          if ( (v8 & 1) != 0 )
          {
            BYTE3(v33) = 1;
            *(_QWORD *)(v4 + 568) -= 4LL;
          }
          if ( (_BYTE)v9 )
          {
            if ( (_BYTE)v9 != 4 )
            {
              v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo16BPP_ExtBGR;
              goto LABEL_22;
            }
            v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo16BPP_555_BGR;
            v17 = OutputAATo16BPP_565_BGR;
            v18 = v39 == 0xFD;
LABEL_48:
            if ( !v18 )
            {
              v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))v17;
            }
            goto LABEL_22;
          }
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo16BPP_565_RGB;
          v23 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64, int))OutputAATo16BPP_555_RGB;
          v31 = v39 == 0xFD;
LABEL_98:
          if ( v31 )
          {
            v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))v23;
          }
          goto LABEL_22;
        case 0xFEu:
          v26 = *(_BYTE **)(v4 + 400);
          v27 = a1[7];
          if ( v27 )
          {
            v28 = *(_BYTE **)(v4 + 400);
            if ( v26 )
            {
              v29 = VGA256Xlate;
              v30 = 366;
              do
              {
                *v26++ = *(_BYTE *)(*v29++ + v27);
                --v30;
              }
              while ( v30 );
            }
          }
          else
          {
            v28 = VGA256Xlate;
          }
          v33 = v28;
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAAToVGA256;
          v12 = v39;
          goto LABEL_22;
      }
      if ( v39 != 255 )
      {
LABEL_74:
        v14 = 0LL;
        v35 = -11;
        goto LABEL_22;
      }
    }
    else
    {
      if ( v39 == 248 )
      {
        goto LABEL_101;
      }
      if ( v39 == 1 )
      {
        BYTE1(v33) = -((v11 & 4) == 0);
        if ( *(_BYTE *)(v4 + 97) )
        {
          v24 = 8 - *(unsigned __int8 *)(v4 + 97);
          v25 = v8;
          v8 -= v24;
          if ( v8 < 0 )
          {
            LOBYTE(v24) = v25;
            BYTE2(v33) = -(char)v8;
            LOBYTE(v8) = 0;
          }
          LOBYTE(v33) = v24;
        }
        v13 = v8 & 7;
        BYTE3(v33) = v13;
        if ( v13 )
        {
          *(_QWORD *)(v4 + 568) += -4LL * v13;
        }
        v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo1BPP;
        goto LABEL_22;
      }
      if ( v39 != 2 )
      {
        if ( v39 == 5 )
        {
          *(_WORD *)((char *)&v33 + 1) = v9 >> 8;
          BYTE3(v33) = HIBYTE(v9);
          LOBYTE(v33) = v9;
          if ( !(_BYTE)v9 )
          {
            v14 = OutputAATo24BPP_RGB;
            goto LABEL_22;
          }
          v14 = OutputAATo24BPP_BGR;
          v17 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64, int, int))OutputAATo24BPP_ORDER;
LABEL_47:
          v18 = (_BYTE)v9 == 4;
          goto LABEL_48;
        }
        if ( v39 == 6 )
        {
          *(_WORD *)((char *)&v33 + 1) = v9 >> 8;
          BYTE3(v33) = HIBYTE(v9);
          LOBYTE(v33) = v9;
          if ( !(_BYTE)v9 )
          {
            v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo32BPP_RGB;
LABEL_22:
            *(_QWORD *)(v4 + 272) = v14;
            if ( v14 )
            {
              *(_QWORD *)(v4 + 280) = v33;
              if ( (*(_DWORD *)v4 & 0x800) != 0 )
              {
                GetDstBFInfo(v4, *(_QWORD *)(a1[2] + 8), v12, v9);
              }
              if ( v37 == BltDIB_CY )
              {
                v15 = BltDIB_CY((__m128i *)v4);
              }
              else
              {
                v15 = v37((__m128i *)v4);
              }
              DyesColorMappingTable = v15;
              v6 = v40;
            }
            else
            {
              DyesColorMappingTable = v35;
              v6 = v40;
            }
            if ( (v11 & 0x18) != 0 )
            {
              v32 = *(_QWORD *)(v4 + 392);
              if ( v32 )
              {
                FindBGRMapCache(v32, 0);
              }
            }
            goto LABEL_30;
          }
          v14 = OutputAATo32BPP_BGR;
          v17 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64, int, int))OutputAATo32BPP_ORDER;
          goto LABEL_47;
        }
        if ( v39 != 245 && v39 != 246 )
        {
          if ( v39 == 247 )
          {
            v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_K_B332_XLATE;
            v23 = OutputAATo8BPP_K_B332;
LABEL_97:
            v31 = v34 == 0;
            goto LABEL_98;
          }
          goto LABEL_74;
        }
LABEL_101:
        v33 = *(&p8BPPXlate + *(unsigned __int8 *)(*(_QWORD *)v36 + 16LL));
        v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_XLATE;
        if ( (unsigned __int8)(v39 + 8) > 1u )
        {
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_K_XLATE;
        }
        goto LABEL_22;
      }
    }
    BYTE1(v33) = (v11 & 4) == 0 ? 0x77 : 0;
    if ( *(_BYTE *)(v4 + 97) )
    {
      LOBYTE(v33) = 1;
      LOBYTE(v8) = v8 - 1;
    }
    if ( (v8 & 1) != 0 )
    {
      BYTE3(v33) = 1;
      *(_QWORD *)(v4 + 568) -= 4LL;
    }
    v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo4BPP;
    v17 = OutputAAToVGA16;
    v18 = v39 == 2;
    goto LABEL_48;
  }
LABEL_30:
  if ( !v6 )
  {
    EngReleaseSemaphore(*(HSEMAPHORE *)(v2 + 8));
  }
  EngFreeMem(*(PVOID *)(v4 + 304));
  EngFreeMem(*(PVOID *)(v4 + 312));
  *(_QWORD *)(v4 + 304) = 0LL;
  *(_QWORD *)(v4 + 312) = 0LL;
  return (unsigned int)DyesColorMappingTable;
}
