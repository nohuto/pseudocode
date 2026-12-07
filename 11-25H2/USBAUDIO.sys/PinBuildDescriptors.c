/*
 * XREFs of PinBuildDescriptors
 * Callers:
 *     FilterCreateFilterContext
 * Callees:
 *     _guard_dispatch_icall
 *     PinConflictingFormats
 *     PinGetCategoryForBridgePin
 *     PinGetDataFlow
 *     PinGetTerminalUnit
 */

__int64 __fastcall PinBuildDescriptors(__int64 a1, char **a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // ebx
  unsigned int v5; // r10d
  unsigned int v6; // r11d
  __int64 *v7; // r13
  unsigned int v8; // edi
  __int64 v9; // rax
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  __int64 v12; // r14
  unsigned int v13; // esi
  int v14; // eax
  signed int DataFlow; // ebx
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  unsigned __int64 v18; // rdx
  unsigned int v19; // r9d
  unsigned __int64 v20; // rax
  unsigned int v21; // r8d
  unsigned __int64 v22; // rax
  unsigned int v23; // edx
  unsigned __int64 v24; // rdi
  unsigned int v25; // eax
  char *Pool2; // rsi
  char *v27; // r9
  char *v28; // r11
  __int64 v29; // r14
  __int64 v30; // r12
  char *v31; // rdi
  char *v32; // rsi
  __int64 TerminalUnit; // rax
  __int64 v34; // rdx
  _QWORD *v35; // r9
  __int64 v36; // r10
  bool v37; // r13
  unsigned __int64 v38; // r9
  char *v39; // rcx
  char *v40; // rcx
  bool v41; // al
  int v42; // edx
  _DWORD *v43; // r11
  bool v44; // zf
  int v45; // edx
  int v46; // r8d
  int v47; // r8d
  const GUID *v48; // r9
  int v49; // r10d
  __int64 *v50; // rcx
  __int64 v51; // rax
  unsigned int v52; // r15d
  unsigned int v53; // edi
  __int64 v54; // r12
  int v55; // edx
  __int64 *v56; // rcx
  __int64 v57; // rax
  __int64 v58; // r9
  char v59; // r10
  __int64 v60; // r11
  char v61; // dl
  int v62; // eax
  _UNKNOWN **v63; // rax
  int v64; // edx
  __int64 v65; // r11
  unsigned int v67; // [rsp+50h] [rbp-39h] BYREF
  int v68; // [rsp+54h] [rbp-35h] BYREF
  char *v69; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int64 v70; // [rsp+60h] [rbp-29h] BYREF
  char *v71; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v72; // [rsp+70h] [rbp-19h]
  __int64 *v73; // [rsp+78h] [rbp-11h]
  char *v74; // [rsp+80h] [rbp-9h]
  char *v75; // [rsp+88h] [rbp-1h]
  char *v76; // [rsp+90h] [rbp+7h]
  __int64 v77; // [rsp+98h] [rbp+Fh]
  unsigned int v80; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v81; // [rsp+108h] [rbp+7Fh] BYREF

  v77 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v68 = 0;
  v5 = 0;
  v80 = 0;
  v6 = 0;
  v7 = (__int64 *)(v77 + 80);
  v67 = 0;
  v81 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(v77 + 80);
  v10 = 0;
  v73 = (__int64 *)(v77 + 80);
  v11 = 0;
  v72 = 0;
  if ( v9 != v77 + 80 )
  {
    do
    {
      if ( *(_DWORD *)(v9 + 20) <= 1u )
      {
        if ( *(_BYTE *)(v9 + 72) )
        {
          ++v10;
        }
        else
        {
          ++v11;
        }
      }
      v9 = *(_QWORD *)v9;
    }
    while ( (__int64 *)v9 != v7 );
    v72 = v11;
  }
  v12 = v11 + v10;
  v13 = 0;
  *a3 = v12;
  *a4 = 176;
  if ( v10 )
  {
    do
    {
      LODWORD(v71) = 0;
      LODWORD(v69) = 0;
      LODWORD(v70) = 0;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, int *, char **, char **, unsigned __int64 *))(pExtBusDeviceDispatchTable + 72))(
              a1,
              v13,
              0LL,
              0LL,
              0LL,
              &v68,
              &v71,
              &v69,
              &v70);
      v5 = v80;
      v6 = v67;
      DataFlow = v14;
      v8 = v81;
      if ( v14 >= 0 )
      {
        v5 = (_DWORD)v71 + v80;
        v6 = (_DWORD)v69 + v67;
        v8 = v70 + v81;
        v81 += v70;
        v80 += (unsigned int)v71;
        v67 += (unsigned int)v69;
      }
      ++v13;
    }
    while ( v13 < v10 );
    v7 = v73;
    if ( v14 < 0 )
    {
      return (unsigned int)DataFlow;
    }
    v4 = v68;
  }
  v16 = 336 * v12;
  v17 = -1;
  if ( (unsigned __int64)(336 * v12) > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v18 = v5 * (unsigned __int64)(unsigned int)(v4 + 8);
  if ( v18 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v19 = v16 + v18;
  if ( v16 + (unsigned int)v18 < v16 )
  {
    return (unsigned int)-1073741670;
  }
  v20 = 8LL * v6;
  if ( v20 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v21 = v19 + v20;
  if ( v19 + (unsigned int)v20 < v19 )
  {
    return (unsigned int)-1073741670;
  }
  v22 = 16LL * v8;
  if ( v22 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v23 = v21 + v22;
  if ( v21 + (unsigned int)v22 < v21 )
  {
    return (unsigned int)-1073741670;
  }
  v24 = 16LL * v11;
  if ( v24 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v25 = v23 + v24;
  if ( v23 + (unsigned int)v24 >= v23 )
  {
    v17 = v23 + v24;
  }
  DataFlow = v25 < v23 ? 0xC0000095 : 0;
  if ( v25 < v23 )
  {
    return (unsigned int)-1073741670;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'AbxE');
  v76 = Pool2;
  if ( (*a2 = Pool2) == 0LL )
  {
    return (unsigned int)-1073741670;
  }
  v27 = &Pool2[176 * v12];
  v28 = &v27[160 * v12];
  v75 = v27;
  v29 = 0LL;
  v74 = v28;
  v30 = (__int64)&v28[16 * v81 + v24];
  v69 = &v28[v24];
  v70 = v30 + 8 * (v80 + (unsigned __int64)v67);
  if ( v10 )
  {
    v31 = Pool2 + 32;
    v32 = v75;
    v71 = v27 + 8;
    do
    {
      if ( DataFlow < 0 )
      {
        break;
      }
      TerminalUnit = PinGetTerminalUnit(v7, v29);
      v37 = TerminalUnit && *(_DWORD *)(TerminalUnit + 68) == 257 && *(_DWORD *)(TerminalUnit + 76) == 2;
      *((_QWORD *)v31 - 4) = &PinDispatch;
      if ( v37 )
      {
        *((_QWORD *)v31 - 3) = 0LL;
      }
      else
      {
        *((_QWORD *)v31 - 3) = &v32[48 * v29];
        *((_DWORD *)v35 - 2) = 5;
        *((_DWORD *)v35 - 1) = 72;
        *v35 = &off_14001F540;
      }
      v38 = v70;
      *((_QWORD *)v31 - 1) = &PinInterface;
      *((_DWORD *)v31 - 4) = 1;
      *(_DWORD *)v31 = 1;
      *((_QWORD *)v31 + 1) = &PinMedium;
      DataFlow = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, __int64, int *, unsigned int *, unsigned int *, unsigned int *))(pExtBusDeviceDispatchTable + 72))(
                   a1,
                   v34,
                   v30,
                   v38,
                   v36,
                   &v68,
                   &v80,
                   &v67,
                   &v81);
      if ( DataFlow >= 0 )
      {
        v39 = v69;
        *((_QWORD *)v31 + 17) = v69;
        *((_DWORD *)v31 + 32) = v81;
        v40 = &v39[16 * v81];
        *((_DWORD *)v31 + 4) = v80 + v67;
        *((_QWORD *)v31 + 3) = v30;
        v69 = v40;
        if ( v80 <= 1 )
        {
          v31[116] = 0;
          *((_DWORD *)v31 + 19) = 1;
          *((_DWORD *)v31 + 26) = 1;
        }
        else
        {
          *((_DWORD *)v31 + 26) = 1;
          v41 = PinConflictingFormats((__int64)(v31 - 16));
          v31[116] = v41;
          *((_DWORD *)v31 + 19) = v41 + 1;
        }
        *((_DWORD *)v31 + 20) = 0;
        *((_DWORD *)v31 + 27) = 0;
        v30 += 8LL * (v80 + v67);
        v70 += v68 * v80;
        DataFlow = PinGetDataFlow(v73, v29, (__int64)(v31 + 32));
        if ( DataFlow >= 0 )
        {
          if ( v37 )
          {
            *((_QWORD *)v31 + 12) = PinMIDIDataFormatIntersection;
            v44 = *v43 == 1;
            *((_QWORD *)v31 + 5) = &KSCATEGORY_WDMAUD_USE_PIN_NAME;
            if ( v44 )
            {
              v45 = 2162690;
              v46 = 1;
            }
            else
            {
              v45 = 10;
              v46 = 3;
            }
            *((_DWORD *)v31 + 9) = v46;
            *((_DWORD *)v31 + 18) = v45;
          }
          else
          {
            *((_QWORD *)v31 + 12) = &PinDataFormatIntersection;
            if ( *v43 == 1 )
            {
              v47 = 2162690;
              v48 = &KSCATEGORY_AUDIO;
              v49 = 1;
            }
            else
            {
              v47 = 65538;
              v48 = &PINNAME_VIDEO_CAPTURE;
              v49 = 3;
            }
            v50 = v73;
            DataFlow = -1073741275;
            *((_DWORD *)v31 + 9) = v49;
            *((_QWORD *)v31 + 5) = v48;
            *((_DWORD *)v31 + 18) = v47;
            v51 = PinGetTerminalUnit(v50, v42);
            if ( v51 )
            {
              DataFlow = 0;
              *((_DWORD *)v31 + 28) = *(_DWORD *)(v51 + 28);
            }
          }
          *((_QWORD *)v31 + 11) = &AllocatorFraming;
        }
      }
      v29 = (unsigned int)(v29 + 1);
      v7 = v73;
      v31 += 176;
      v71 += 48;
    }
    while ( (unsigned int)v29 < v10 );
    Pool2 = v76;
  }
  v52 = v72;
  v53 = 0;
  if ( v72 )
  {
    v54 = v77;
    while ( DataFlow >= 0 )
    {
      PinGetTerminalUnit(v7, v29);
      *(_QWORD *)&Pool2[176 * (unsigned int)v29 + 136] = 0LL;
      v57 = PinGetTerminalUnit(v56, v55);
      v61 = 0;
      if ( v57 )
      {
        if ( *(_DWORD *)(v57 + 20) == 1 )
        {
          v62 = *(_DWORD *)(v57 + 68) - 1538;
          if ( !v62 || v62 == 3 )
          {
            v61 = 1;
          }
        }
      }
      Pool2[v58 + 149] = v61;
      *(_QWORD *)&Pool2[v58] = 0LL;
      *(_QWORD *)&Pool2[v58 + 8] = 0LL;
      *(_QWORD *)&Pool2[v58 + 108] = 0LL;
      *(_QWORD *)&Pool2[v58 + 24] = &PinInterface;
      *(_DWORD *)&Pool2[v58 + 16] = 1;
      *(_QWORD *)&Pool2[v58 + 40] = &PinMedium;
      v63 = &pMIDIBridgePinFormats;
      if ( !v59 )
      {
        v63 = &pAudioBridgePinFormats;
      }
      *(_DWORD *)&Pool2[v58 + 32] = 1;
      *(_QWORD *)&Pool2[v58 + 56] = v63;
      *(_DWORD *)&Pool2[v58 + 48] = 1;
      *(_QWORD *)&Pool2[v58 + 72] = 16LL * v53 + v60;
      *(_DWORD *)&Pool2[v58 + 68] = 4;
      DataFlow = PinGetDataFlow(v7, v29, (__int64)&Pool2[v58 + 64]);
      if ( DataFlow >= 0 )
      {
        PinGetCategoryForBridgePin(v54, v64, v65);
      }
      ++v53;
      LODWORD(v29) = v29 + 1;
      if ( v53 >= v52 )
      {
        goto LABEL_68;
      }
    }
    goto LABEL_70;
  }
LABEL_68:
  if ( DataFlow < 0 || (DataFlow = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Pool2, ExFreePool), DataFlow < 0) )
  {
LABEL_70:
    ExFreePool(Pool2);
  }
  return (unsigned int)DataFlow;
}
