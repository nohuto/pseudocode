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

__int64 __fastcall PinBuildDescriptors(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // edi
  unsigned int v5; // r10d
  unsigned int v6; // r11d
  __int64 *v7; // r15
  unsigned int v8; // ebx
  __int64 v9; // rax
  unsigned int v10; // r13d
  __int64 v11; // r12
  __int64 v12; // r14
  unsigned int v13; // esi
  int v14; // eax
  signed int DataFlow; // edi
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v20; // edx
  unsigned __int64 v21; // rax
  unsigned int v22; // r8d
  unsigned __int64 v23; // rax
  unsigned int v24; // edx
  __int64 v25; // rsi
  unsigned int v26; // eax
  _BYTE *Pool2; // rbx
  __int64 v28; // r9
  __int64 v29; // r11
  __int64 v30; // r14
  char *v31; // r9
  char *v32; // r11
  char *v33; // r15
  __int64 TerminalUnit; // rax
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // r10
  __int64 v38; // r11
  bool v39; // r12
  __int64 v40; // rsi
  __int64 v41; // rcx
  char *v42; // rcx
  bool v43; // al
  __int64 v44; // r11
  char *v45; // rax
  char *v46; // rcx
  char *v47; // rdx
  bool v48; // zf
  int v49; // r8d
  const GUID *v50; // r9
  int v51; // r10d
  __int64 *v52; // rcx
  __int64 v53; // rax
  unsigned int v54; // r12d
  unsigned int v55; // esi
  __int64 v56; // r13
  int v57; // edx
  __int64 *v58; // rcx
  __int64 v59; // rax
  __int64 v60; // r9
  char v61; // r10
  __int64 v62; // r11
  char v63; // dl
  int v64; // eax
  _UNKNOWN **v65; // rax
  int v66; // edx
  __int64 v67; // r11
  unsigned int v68; // [rsp+50h] [rbp-29h] BYREF
  int v69; // [rsp+54h] [rbp-25h] BYREF
  char *v70; // [rsp+58h] [rbp-21h] BYREF
  char *v71; // [rsp+60h] [rbp-19h] BYREF
  char *v72; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v73; // [rsp+70h] [rbp-9h]
  __int64 *v74; // [rsp+78h] [rbp-1h]
  char *v75; // [rsp+80h] [rbp+7h]
  __int64 v76; // [rsp+88h] [rbp+Fh]
  unsigned int v79; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v80; // [rsp+F8h] [rbp+7Fh] BYREF

  v76 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v69 = 0;
  v5 = 0;
  v79 = 0;
  v6 = 0;
  v7 = (__int64 *)(v76 + 80);
  v68 = 0;
  v80 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(v76 + 80);
  v10 = 0;
  v11 = 0LL;
  v74 = (__int64 *)(v76 + 80);
  v73 = 0;
  if ( v9 != v76 + 80 )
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
          v11 = (unsigned int)(v11 + 1);
        }
      }
      v9 = *(_QWORD *)v9;
    }
    while ( (__int64 *)v9 != v7 );
    v73 = v11;
  }
  v12 = (unsigned int)v11 + v10;
  v13 = 0;
  *a3 = v12;
  *a4 = 176;
  if ( v10 )
  {
    do
    {
      LODWORD(v72) = 0;
      LODWORD(v70) = 0;
      LODWORD(v71) = 0;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, int *, char **, char **, char **))(pExtBusDeviceDispatchTable + 72))(
              a1,
              v13,
              0LL,
              0LL,
              0LL,
              &v69,
              &v72,
              &v70,
              &v71);
      v5 = v79;
      v6 = v68;
      DataFlow = v14;
      v8 = v80;
      if ( v14 >= 0 )
      {
        v5 = (_DWORD)v72 + v79;
        v6 = (_DWORD)v70 + v68;
        v8 = (_DWORD)v71 + v80;
        v80 += (unsigned int)v71;
        v79 += (unsigned int)v72;
        v68 += (unsigned int)v70;
      }
      ++v13;
    }
    while ( v13 < v10 );
    v7 = v74;
    if ( v14 < 0 )
    {
      return (unsigned int)DataFlow;
    }
    v4 = v69;
  }
  v16 = 336 * v12;
  v17 = -1;
  if ( (unsigned __int64)(336 * v12) > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v18 = v5 * (v4 + 8);
  if ( v5 * (unsigned __int64)(unsigned int)(v4 + 8) > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v20 = v18 + v16;
  if ( v18 + v16 < v16 )
  {
    return (unsigned int)-1073741670;
  }
  v21 = 8LL * v6;
  if ( v21 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v22 = v21 + v20;
  if ( (unsigned int)v21 + v20 < v20 )
  {
    return (unsigned int)-1073741670;
  }
  v23 = 16LL * v8;
  if ( v23 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v24 = v23 + v22;
  if ( (unsigned int)v23 + v22 < v22 )
  {
    return (unsigned int)-1073741670;
  }
  v25 = 16 * v11;
  if ( (unsigned __int64)(16 * v11) > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v26 = v25 + v24;
  if ( (unsigned int)v25 + v24 >= v24 )
  {
    v17 = v25 + v24;
  }
  DataFlow = v26 < v24 ? 0xC0000095 : 0;
  if ( v26 >= v24 && (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'AbxE'), (*a2 = Pool2) != 0LL) )
  {
    v28 = 176 * v12;
    v29 = 5 * v12;
    v30 = 0LL;
    v31 = &Pool2[v28];
    v32 = &v31[32 * v29];
    v75 = v31;
    v72 = v32;
    if ( v10 )
    {
      v33 = &v32[16 * v11 + 16 * v80];
      v71 = &v32[v25];
      v70 = &v33[8 * v79 + 8 * (unsigned __int64)v68];
      do
      {
        if ( DataFlow < 0 )
        {
          break;
        }
        TerminalUnit = PinGetTerminalUnit(v74, v30);
        v39 = TerminalUnit && *(_DWORD *)(TerminalUnit + 68) == 257 && *(_DWORD *)(TerminalUnit + 76) == 2;
        v40 = 176LL * (unsigned int)v30;
        *(_QWORD *)&Pool2[v40] = &PinDispatch;
        if ( v39 )
        {
          *(_QWORD *)&Pool2[v40 + 8] = 0LL;
        }
        else
        {
          v41 = v36 + 48 * v30;
          *(_QWORD *)&Pool2[v40 + 8] = v41;
          *(_DWORD *)v41 = 5;
          *(_DWORD *)(v41 + 4) = 72;
          *(_QWORD *)(v41 + 8) = &off_14001F540;
        }
        *(_DWORD *)&Pool2[v40 + 16] = 1;
        *(_QWORD *)&Pool2[v40 + 24] = &PinInterface;
        *(_DWORD *)&Pool2[v40 + 32] = 1;
        *(_QWORD *)&Pool2[v40 + 40] = &PinMedium;
        DataFlow = (*(__int64 (__fastcall **)(__int64, __int64, char *, __int64, __int64, int *, unsigned int *, unsigned int *, unsigned int *))(pExtBusDeviceDispatchTable + 72))(
                     a1,
                     v35,
                     v33,
                     v38,
                     v37,
                     &v69,
                     &v79,
                     &v68,
                     &v80);
        if ( DataFlow >= 0 )
        {
          v42 = v71;
          *(_QWORD *)&Pool2[v40 + 168] = v71;
          *(_DWORD *)&Pool2[v40 + 160] = v80;
          v71 = &v42[16 * v80];
          *(_DWORD *)&Pool2[v40 + 48] = v68 + v79;
          *(_QWORD *)&Pool2[v40 + 56] = v33;
          if ( v79 <= 1 )
          {
            Pool2[v40 + 148] = 0;
            *(_DWORD *)&Pool2[v40 + 108] = 1;
            *(_DWORD *)&Pool2[v40 + 136] = 1;
          }
          else
          {
            *(_DWORD *)&Pool2[v40 + 136] = 1;
            v43 = PinConflictingFormats((__int64)&Pool2[v40 + 16]);
            Pool2[v40 + 148] = v43;
            *(_DWORD *)&Pool2[v40 + 108] = v43 + 1;
          }
          *(_DWORD *)&Pool2[v40 + 112] = 0;
          *(_DWORD *)&Pool2[v40 + 140] = 0;
          v33 += 8 * v79 + 8 * v68;
          v70 += v69 * v79;
          DataFlow = PinGetDataFlow(v74, v30, (__int64)&Pool2[v40 + 64]);
          if ( DataFlow >= 0 )
          {
            v45 = &Pool2[v40];
            v46 = &Pool2[v40];
            v47 = &Pool2[v40];
            if ( v39 )
            {
              *(_QWORD *)&Pool2[v40 + 128] = PinMIDIDataFormatIntersection;
              v48 = *(_DWORD *)(v44 + 64) == 1;
              *((_QWORD *)v47 + 9) = &KSCATEGORY_WDMAUD_USE_PIN_NAME;
              if ( v48 )
              {
                *((_DWORD *)v46 + 17) = 1;
                *((_DWORD *)v45 + 26) = 2162690;
              }
              else
              {
                *((_DWORD *)v46 + 17) = 3;
                *((_DWORD *)v45 + 26) = 10;
              }
            }
            else
            {
              *(_QWORD *)&Pool2[v40 + 128] = &PinDataFormatIntersection;
              if ( *(_DWORD *)(v44 + 64) == 1 )
              {
                v49 = 2162690;
                v50 = &KSCATEGORY_AUDIO;
                v51 = 1;
              }
              else
              {
                v49 = 65538;
                v50 = &PINNAME_VIDEO_CAPTURE;
                v51 = 3;
              }
              *((_DWORD *)v46 + 17) = v51;
              DataFlow = -1073741275;
              v52 = v74;
              *((_QWORD *)v47 + 9) = v50;
              *((_DWORD *)v45 + 26) = v49;
              v53 = PinGetTerminalUnit(v52, v30);
              if ( v53 )
              {
                DataFlow = 0;
                *(_DWORD *)&Pool2[v40 + 144] = *(_DWORD *)(v53 + 28);
              }
            }
            *(_QWORD *)&Pool2[v40 + 120] = &AllocatorFraming;
          }
        }
        v30 = (unsigned int)(v30 + 1);
      }
      while ( (unsigned int)v30 < v10 );
      v7 = v74;
    }
    v54 = v73;
    v55 = 0;
    if ( v73 )
    {
      v56 = v76;
      while ( DataFlow >= 0 )
      {
        PinGetTerminalUnit(v7, v30);
        *(_QWORD *)&Pool2[176 * (unsigned int)v30 + 136] = 0LL;
        v59 = PinGetTerminalUnit(v58, v57);
        v63 = 0;
        if ( v59 )
        {
          if ( *(_DWORD *)(v59 + 20) == 1 )
          {
            v64 = *(_DWORD *)(v59 + 68) - 1538;
            if ( !v64 || v64 == 3 )
            {
              v63 = 1;
            }
          }
        }
        Pool2[v60 + 149] = v63;
        *(_QWORD *)&Pool2[v60] = 0LL;
        *(_QWORD *)&Pool2[v60 + 8] = 0LL;
        *(_QWORD *)&Pool2[v60 + 108] = 0LL;
        *(_QWORD *)&Pool2[v60 + 24] = &PinInterface;
        *(_DWORD *)&Pool2[v60 + 16] = 1;
        *(_QWORD *)&Pool2[v60 + 40] = &PinMedium;
        v65 = &pMIDIBridgePinFormats;
        if ( !v61 )
        {
          v65 = &pAudioBridgePinFormats;
        }
        *(_DWORD *)&Pool2[v60 + 32] = 1;
        *(_QWORD *)&Pool2[v60 + 56] = v65;
        *(_DWORD *)&Pool2[v60 + 48] = 1;
        *(_QWORD *)&Pool2[v60 + 72] = 16LL * v55 + v62;
        *(_DWORD *)&Pool2[v60 + 68] = 4;
        DataFlow = PinGetDataFlow(v7, v30, (__int64)&Pool2[v60 + 64]);
        if ( DataFlow >= 0 )
        {
          PinGetCategoryForBridgePin(v56, v66, v67);
        }
        ++v55;
        LODWORD(v30) = v30 + 1;
        if ( v55 >= v54 )
        {
          goto LABEL_69;
        }
      }
      goto LABEL_71;
    }
LABEL_69:
    if ( DataFlow < 0 || (DataFlow = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Pool2, ExFreePool), DataFlow < 0) )
    {
LABEL_71:
      ExFreePool(Pool2);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)DataFlow;
}
