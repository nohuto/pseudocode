/*
 * XREFs of NlShimMarshalvSwitchFwLayerFields @ 0x14015E284
 * Callers:
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E7F4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimMarshalvSwitchFwLayerFields(
        int a1,
        _DWORD ***a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  int v19; // r9d
  int v20; // r8d
  int v21; // edi
  __int64 v22; // rcx
  int v23; // edx
  unsigned __int8 v24; // si
  unsigned __int8 v25; // bp
  __int16 v26; // cx
  __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  int v31; // ecx
  int *v32; // rdx
  int v34; // eax
  int *v35; // rcx

  v19 = -(a3 != 0);
  v20 = 0;
  v21 = v19 & 0x20 | (*((_BYTE *)a2 + 72) != 0 ? 0x40 : 0);
  v22 = *(_QWORD *)(a7 + 48);
  if ( v22 && a8 && *(_DWORD *)(v22 + 1040) == *(_DWORD *)(a8 + 1040) )
    v21 |= 0x10u;
  *(_QWORD *)(a10 + 8) = *(_QWORD *)(a7 + 16) + 10LL;
  *(_DWORD *)a10 = *(unsigned __int16 *)(*(_QWORD *)(a7 + 16) + 8LL);
  if ( a3 )
  {
    *(_DWORD *)a15 = 0;
    *(_DWORD *)(a15 + 16) = 0;
  }
  else if ( a1 )
  {
    *(_DWORD *)a15 = 11;
    *(_QWORD *)(a15 + 8) = a2[4];
    *(_DWORD *)(a15 + 16) = 11;
    *(_QWORD *)(a15 + 24) = a2[5];
  }
  else
  {
    *(_DWORD *)a15 = 3;
    *(_DWORD *)(a15 + 8) = _byteswap_ulong(*(_DWORD *)a2[4]);
    *(_DWORD *)(a15 + 16) = 3;
    *(_DWORD *)(a15 + 24) = _byteswap_ulong(*(_DWORD *)a2[5]);
  }
  if ( a4 )
  {
    if ( a4 == 1 || a4 == 58 )
    {
      v23 = 1;
      v24 = a5;
      v25 = a6;
    }
    else
    {
      v23 = 0;
      v24 = 0;
      v25 = 0;
    }
    *(_DWORD *)(a15 + 32) = 1;
    *(_BYTE *)(a15 + 40) = a4;
    *(_DWORD *)(a15 + 48) = 2;
    if ( v23 )
      v26 = v24;
    else
      v26 = __ROR2__(a5, 8);
    *(_WORD *)(a15 + 56) = v26;
    *(_DWORD *)(a15 + 64) = 2;
    if ( v23 )
      v27 = v25;
    else
      v27 = __ROR2__(a6, 8);
    *(_WORD *)(a15 + 72) = v27;
  }
  else
  {
    *(_DWORD *)(a15 + 32) = 0;
    *(_DWORD *)(a15 + 48) = 0;
    *(_DWORD *)(a15 + 64) = 0;
  }
  if ( *(_DWORD *)(a7 + 4) )
  {
    if ( *(_BYTE *)(a7 + 8) )
    {
      *(_DWORD *)(a15 + 96) = 3;
      *(_DWORD *)(a15 + 104) = *(_DWORD *)(a7 + 4);
      *(_DWORD *)(a15 + 80) = 0;
      goto LABEL_29;
    }
    *(_DWORD *)(a15 + 80) = 2;
    *(_WORD *)(a15 + 88) = *(_WORD *)(a7 + 4);
  }
  else
  {
    *(_DWORD *)(a15 + 80) = 0;
  }
  *(_DWORD *)(a15 + 96) = 0;
LABEL_29:
  *(_QWORD *)(a15 + 120) = a10;
  *(_DWORD *)(a15 + 112) = 12;
  *(_DWORD *)(a15 + 128) = 1;
  *(_BYTE *)(a15 + 136) = *(_BYTE *)(a7 + 24);
  v28 = *(_QWORD *)(a7 + 48);
  if ( v28 )
  {
    *(_QWORD *)(a11 + 8) = v28 + 10;
    *(_DWORD *)a11 = *(unsigned __int16 *)(*(_QWORD *)(a7 + 48) + 8LL);
    *(_DWORD *)(a15 + 144) = 12;
    *(_QWORD *)(a15 + 152) = a11;
    *(_DWORD *)(a15 + 160) = 1;
    *(_BYTE *)(a15 + 168) = *(_BYTE *)(*(_QWORD *)(a7 + 48) + 1048LL);
    v29 = *(_QWORD *)(a7 + 48);
    v30 = *(_DWORD *)(v29 + 1048);
    if ( v30 == 1 || v30 == 2 )
    {
      *(_QWORD *)(a13 + 8) = v29 + 1058;
      *(_DWORD *)a13 = *(unsigned __int16 *)(*(_QWORD *)(a7 + 48) + 1056LL);
      v31 = 12;
      *(_QWORD *)(a15 + 184) = a13;
    }
    else
    {
      v31 = 0;
    }
    v32 = (int *)(a15 + 176);
  }
  else
  {
    *(_DWORD *)(a15 + 144) = 0;
    v32 = (int *)(a15 + 176);
    *(_DWORD *)(a15 + 160) = 0;
    v31 = 0;
  }
  *v32 = v31;
  if ( a9 == 1 )
  {
    *(_DWORD *)(a15 + 192) = 3;
    *(_DWORD *)(a15 + 200) = v21;
    *(_DWORD *)(a15 + 208) = 3;
    *(_DWORD *)(a15 + 216) = ***a2;
    return 14LL;
  }
  else
  {
    if ( a8 )
    {
      *(_QWORD *)(a12 + 8) = a8 + 10;
      *(_DWORD *)a12 = *(unsigned __int16 *)(a8 + 8);
      *(_DWORD *)(a15 + 192) = 12;
      *(_QWORD *)(a15 + 200) = a12;
      *(_DWORD *)(a15 + 208) = 1;
      *(_BYTE *)(a15 + 216) = *(_BYTE *)(a8 + 1048);
      v34 = *(_DWORD *)(a8 + 1048);
      if ( v34 == 1 || v34 == 2 )
      {
        v20 = 12;
        *(_QWORD *)(a14 + 8) = a8 + 1058;
        *(_DWORD *)a14 = *(unsigned __int16 *)(a8 + 1056);
        *(_QWORD *)(a15 + 232) = a14;
      }
      v35 = (int *)(a15 + 224);
    }
    else
    {
      *(_DWORD *)(a15 + 192) = 0;
      v35 = (int *)(a15 + 224);
      *(_DWORD *)(a15 + 208) = 0;
    }
    *v35 = v20;
    *(_DWORD *)(a15 + 240) = 3;
    *(_DWORD *)(a15 + 248) = v21;
    *(_DWORD *)(a15 + 256) = 3;
    *(_DWORD *)(a15 + 264) = ***a2;
    return 17LL;
  }
}
