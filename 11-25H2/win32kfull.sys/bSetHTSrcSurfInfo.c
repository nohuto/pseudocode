/*
 * XREFs of ?bSetHTSrcSurfInfo@@YAHPEAU_SURFOBJ@@VXEPALOBJ@@PEAU_HTSURFACEINFO@@PEAU_XLATEOBJ@@@Z
 * Callers:
 *     EngHTBlt
 * Callees:
 *     ?bIsMonochrome@XEPALOBJ@@QEBAHXZ
 *     ?ulGetEntries@XEPALOBJ@@QEAAKKKPEAUtagPALETTEENTRY@@H@Z
 *     Feature_335954232__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall bSetHTSrcSurfInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r15d
  unsigned int v8; // esi
  char v9; // r14
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rsi
  int v13; // ecx
  unsigned int v14; // edx
  __int64 result; // rax
  __int128 v16; // [rsp+30h] [rbp-30h]
  __int128 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF

  v19 = a2;
  v6 = *(_DWORD *)(a2 + 24) & 2;
  switch ( *(_DWORD *)(a1 + 72) )
  {
    case 1:
      v8 = 2;
      break;
    case 2:
      v8 = 16;
      break;
    case 3:
      v8 = 256;
      break;
    case 4:
      v9 = 2;
      v8 = 3;
      v6 = 1;
      goto LABEL_14;
    case 5:
      v9 = 3;
      v8 = 0;
      goto LABEL_14;
    case 6:
      v8 = 3;
      v6 = 1;
      break;
    default:
      return 0LL;
  }
  v9 = 4;
LABEL_14:
  BYTE10(v16) = *(_BYTE *)(a1 + 72);
  HIDWORD(v16) = *(_DWORD *)(a1 + 32);
  LODWORD(v17) = *(_DWORD *)(a1 + 36);
  DWORD1(v17) = *(_DWORD *)(a1 + 64);
  *((_QWORD *)&v17 + 1) = *(_QWORD *)(a1 + 56);
  *(_QWORD *)&v16 = a1;
  BYTE11(v16) = 4;
  WORD4(v16) = (*(_BYTE *)(a1 + 78) & 1) != 0;
  if ( (unsigned int)Feature_335954232__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v6 )
    {
      v10 = 3;
    }
    else
    {
      v10 = *(_DWORD *)(a2 + 28);
      if ( v10 > v8 )
      {
        v10 = v8;
      }
    }
  }
  else
  {
    v10 = 3;
    if ( !v6 )
    {
      v10 = *(_DWORD *)(a2 + 28);
    }
    if ( v10 > v8 )
    {
      v10 = v8;
    }
  }
  v11 = AllocThreadBufferWithTag(4 * v10 + 24, 1668573255LL, 0LL);
  v18 = v11;
  if ( !v11 )
  {
    EngSetLastError(8u);
    return 0LL;
  }
  v12 = v11 + 24;
  *(_BYTE *)v11 = 0;
  *(_QWORD *)(v11 + 16) = v11 + 24;
  *(_BYTE *)(v11 + 3) = 0;
  *(_DWORD *)(v11 + 4) = 0;
  if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
  {
    *(_BYTE *)(v11 + 3) = 4;
  }
  *(_BYTE *)(v11 + 2) = v9;
  if ( v6 )
  {
    *(_BYTE *)(v11 + 1) = 0;
    *(_DWORD *)(v11 + 8) = 3;
    if ( (*(_DWORD *)(a2 + 24) & 2) != 0 )
    {
      *(_DWORD *)v12 = **(_DWORD **)(a2 + 112);
      *(_DWORD *)(v11 + 28) = *(_DWORD *)(*(_QWORD *)(a2 + 112) + 4LL);
      v13 = *(_DWORD *)(*(_QWORD *)(a2 + 112) + 8LL);
    }
    else
    {
      *(_DWORD *)(v11 + 28) = 65280;
      if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
      {
        *(_DWORD *)v12 = 16711680;
        v13 = 255;
      }
      else
      {
        *(_DWORD *)v12 = 255;
        v13 = 16711680;
      }
    }
    *(_DWORD *)(v11 + 32) = v13;
  }
  else
  {
    *(_BYTE *)(v11 + 1) = 1;
    *(_DWORD *)(v11 + 4) = 255;
    *(_DWORD *)(v11 + 8) = v10;
    if ( v10 )
    {
      if ( (unsigned int)XEPALOBJ::bIsMonochrome((XEPALOBJ *)&v19) && a4 && (*(_DWORD *)(a4 + 76) & 0x100) != 0 )
      {
        *(_DWORD *)v12 = ulColorRefToRGB(*(_QWORD *)(a4 + 48), *(_QWORD *)(a4 + 56), *(unsigned int *)(a4 + 28));
        *(_DWORD *)(v12 + 4) = ulColorRefToRGB(*(_QWORD *)(a4 + 48), *(_QWORD *)(a4 + 56), *(unsigned int *)(a4 + 32));
      }
      else
      {
        XEPALOBJ::ulGetEntries((XEPALOBJ *)&v19, v14, v10, (struct tagPALETTEENTRY *)v12, v14);
      }
    }
  }
  result = 1LL;
  *(_OWORD *)a3 = v16;
  *(_OWORD *)(a3 + 16) = v17;
  *(_QWORD *)(a3 + 32) = v18;
  return result;
}
