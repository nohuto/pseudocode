/*
 * XREFs of ?ReadPhysicalAdapterConfiguration@VIDMM_GLOBAL@@QEAAXI@Z
 * Callers:
 *     ?Initialize@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEBUDXGK_PHYSICALADAPTERINFO@@PEBU_DXGK_GPUMMUCAPS@@@Z
 * Callees:
 *     ??1?$PagedPoolArray@G$0IA@@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     __security_check_cookie
 *     DpiGetPnpRegistryKeyName
 */

void __fastcall VIDMM_GLOBAL::ReadPhysicalAdapterConfiguration(VIDMM_GLOBAL *this, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  unsigned int v4; // edi
  _BYTE *v5; // rbx
  SIZE_T v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  char v13; // al
  char v14; // cl
  char v15; // cl
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+4Ch] [rbp-B4h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh] BYREF
  int v26; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+5Ch] [rbp-A4h] BYREF
  PCUNICODE_STRING Source; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING Destination; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v30; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[256]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v32; // [rsp+188h] [rbp+88h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+190h] [rbp+90h] BYREF
  __int64 v34; // [rsp+1C8h] [rbp+C8h]
  int v35; // [rsp+1D0h] [rbp+D0h]
  const wchar_t *v36; // [rsp+1D8h] [rbp+D8h]
  unsigned int *v37; // [rsp+1E0h] [rbp+E0h]
  int v38; // [rsp+1E8h] [rbp+E8h]
  int *v39; // [rsp+1F0h] [rbp+F0h]
  int v40; // [rsp+1F8h] [rbp+F8h]
  __int64 v41; // [rsp+200h] [rbp+100h]
  int v42; // [rsp+208h] [rbp+108h]
  const wchar_t *v43; // [rsp+210h] [rbp+110h]
  unsigned int *v44; // [rsp+218h] [rbp+118h]
  int v45; // [rsp+220h] [rbp+120h]
  int *v46; // [rsp+228h] [rbp+128h]
  int v47; // [rsp+230h] [rbp+130h]
  __int64 v48; // [rsp+238h] [rbp+138h]
  int v49; // [rsp+240h] [rbp+140h]
  const wchar_t *v50; // [rsp+248h] [rbp+148h]
  unsigned int *v51; // [rsp+250h] [rbp+150h]
  int v52; // [rsp+258h] [rbp+158h]
  int *v53; // [rsp+260h] [rbp+160h]
  int v54; // [rsp+268h] [rbp+168h]
  __int64 v55; // [rsp+270h] [rbp+170h]
  int v56; // [rsp+278h] [rbp+178h]
  const wchar_t *v57; // [rsp+280h] [rbp+180h]
  int *v58; // [rsp+288h] [rbp+188h]
  int v59; // [rsp+290h] [rbp+190h]
  int *v60; // [rsp+298h] [rbp+198h]
  int v61; // [rsp+2A0h] [rbp+1A0h]
  __int64 v62; // [rsp+2A8h] [rbp+1A8h]
  int v63; // [rsp+2B0h] [rbp+1B0h]
  const wchar_t *v64; // [rsp+2B8h] [rbp+1B8h]
  int *v65; // [rsp+2C0h] [rbp+1C0h]
  int v66; // [rsp+2C8h] [rbp+1C8h]
  int *v67; // [rsp+2D0h] [rbp+1D0h]
  int v68; // [rsp+2D8h] [rbp+1D8h]
  __int128 v69; // [rsp+2E0h] [rbp+1E0h]
  __int128 v70; // [rsp+2F0h] [rbp+1F0h]
  __int128 v71; // [rsp+300h] [rbp+200h]
  __int64 v72; // [rsp+310h] [rbp+210h]

  v2 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * a2);
  v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 3040LL) + 344LL * a2 + 8);
  Source = 0LL;
  DpiGetPnpRegistryKeyName(v3);
  v4 = (MEMORY[0] >> 1) + 16;
  v30 = 0LL;
  v32 = 0;
  if ( v4 <= 0x80 )
  {
    v5 = v31;
    v30 = v31;
    if ( MEMORY[0] >> 1 != -16 )
    {
      v7 = 0LL;
      v8 = v4;
      do
      {
        *(_WORD *)&v5[v7] = 0;
        v7 += 2LL;
        v5 = v30;
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v4 < 2 )
    {
      v5 = 0LL;
      goto LABEL_12;
    }
    v6 = 2LL * v4;
    if ( !is_mul_ok(v4, 2uLL) )
    {
      v6 = -1LL;
    }
    v5 = operator new[](v6, 0x4B677844u, POOL_FLAG_PAGED);
    v30 = v5;
  }
  v32 = v4;
  if ( v5 )
  {
    *(&Destination.MaximumLength + 2) = 0;
    *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(2 * v4);
    Destination.Buffer = (PWCH)v5;
    Destination.Length = 0;
    RtlAppendUnicodeStringToString(&Destination, Source);
    RtlAppendUnicodeToString(&Destination, L"\\MemoryManager");
  }
LABEL_12:
  v9 = 0LL;
  v17 = 0;
  v10 = 0;
  v16 = 0;
  v24 = 900;
  v18 = 900;
  v25 = 900;
  v19 = 900;
  v22 = 0;
  v23 = 0;
  v26 = 0;
  v20 = 0;
  v27 = 1;
  v21 = 1;
  if ( v5 )
  {
    QueryTable.QueryRoutine = 0LL;
    QueryTable.DefaultLength = 4;
    QueryTable.Flags = 288;
    QueryTable.DefaultType = 67108868;
    v35 = 288;
    QueryTable.Name = L"MaxLocalSegmentSize";
    v38 = 67108868;
    QueryTable.EntryContext = &v16;
    QueryTable.DefaultData = &v22;
    v36 = L"MaxNonLocalSegmentSize";
    v37 = &v17;
    v39 = &v23;
    v43 = L"SelfRefreshVramForceEvictionTimerDC";
    v44 = &v18;
    v46 = &v24;
    v50 = L"SelfRefreshVramForceEvictionTimerAC";
    v51 = &v19;
    v53 = &v25;
    v57 = L"Supports64KBPages";
    v58 = &v20;
    v60 = &v26;
    v64 = L"EnablePromotion";
    v65 = &v21;
    v67 = &v27;
    v40 = 4;
    v42 = 288;
    v45 = 67108868;
    v47 = 4;
    v49 = 288;
    v52 = 67108868;
    v54 = 4;
    v56 = 288;
    v59 = 67108868;
    v61 = 4;
    v63 = 288;
    v66 = 67108868;
    v68 = 4;
    v72 = 0LL;
    v34 = 0LL;
    v41 = 0LL;
    v48 = 0LL;
    v55 = 0LL;
    v62 = 0LL;
    v69 = 0LL;
    v70 = 0LL;
    v71 = 0LL;
    RtlQueryRegistryValuesEx(0, (PCWSTR)v5, &QueryTable, 0LL, 0LL);
    v10 = v16;
    v9 = v17;
  }
  v11 = v9 << 20;
  v12 = (unsigned __int64)v10 << 20;
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFF )
  {
    v12 = 0x10000000LL;
  }
  *(_QWORD *)v2 = v12;
  if ( (unsigned __int64)(v11 - 1) <= 0x1FFFFFFF )
  {
    v11 = 0x20000000LL;
  }
  *(_QWORD *)(v2 + 8) = v11;
  *(_QWORD *)(v2 + 16) = 10000000LL * v18;
  v13 = *(_BYTE *)(v2 + 36);
  *(_QWORD *)(v2 + 24) = 10000000LL * v19;
  v14 = v20 & 1;
  *(_DWORD *)(v2 + 32) = 0;
  v15 = v13 & 0xFE | v14;
  *(_BYTE *)(v2 + 36) = v15;
  *(_BYTE *)(v2 + 36) = v15 & 0xFD | (2 * (v21 & 1));
  PagedPoolArray<unsigned short,128>::~PagedPoolArray<unsigned short,128>((void **)&v30, v12, 0x20000000LL);
}
