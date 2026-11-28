/*
 * XREFs of HidpRestrictAccess @ 0x180001C18
 * Callers:
 *     HidpPdoSetProperties @ 0x18003FAB4 (HidpPdoSetProperties.c)
 * Callees:
 *     GetHidclassCollection @ 0x180002010 (GetHidclassCollection.c)
 *     GetCollectionDesc @ 0x180002100 (GetCollectionDesc.c)
 *     HidpGetFunctionDriverType @ 0x180002170 (HidpGetFunctionDriverType.c)
 *     HidpGetFilterDriverTypes @ 0x180002390 (HidpGetFilterDriverTypes.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x180002758 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 */

__int64 __fastcall HidpRestrictAccess(__int64 a1)
{
  __int64 v1; // r13
  unsigned int FunctionDriverType; // ebp
  int v3; // r15d
  __int64 HidclassCollection; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned __int16 *CollectionDesc; // rax
  __int64 v9; // r8
  unsigned int v10; // ecx
  bool v11; // di
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  bool v14; // zf
  unsigned int v15; // ecx
  bool v16; // zf
  char v17; // r10
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  PDEVICE_OBJECT v22; // rcx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int16 v28; // [rsp+30h] [rbp-78h]
  __int64 v29; // [rsp+40h] [rbp-68h]
  int v30; // [rsp+48h] [rbp-60h]
  __int64 v31; // [rsp+50h] [rbp-58h]
  char v32; // [rsp+58h] [rbp-50h]
  __int128 v33[4]; // [rsp+60h] [rbp-48h] BYREF
  char v34; // [rsp+B0h] [rbp+8h] BYREF
  int v35; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 64);
  FunctionDriverType = 0;
  v34 = 0;
  v3 = 0;
  v35 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  v6 = *(unsigned int *)(a1 + 8);
  v7 = HidclassCollection;
  v36 = HidclassCollection;
  CollectionDesc = (unsigned __int16 *)GetCollectionDesc(v1 + 32, v6);
  if ( v7 && CollectionDesc )
  {
    v10 = *CollectionDesc;
    v11 = 1;
    if ( v10 > 0xD )
    {
      v23 = v10 - 32;
      if ( !v23 )
        goto LABEL_16;
      v24 = v23 - 108;
      if ( !v24 )
        goto LABEL_16;
      v15 = v24 - 1;
      v14 = v15 == 0;
    }
    else
    {
      if ( v10 == 13 || !*CollectionDesc )
        goto LABEL_16;
      v12 = v10 - 1;
      if ( !v12 )
      {
        switch ( CollectionDesc[1] )
        {
          case 2u:
            goto LABEL_16;
          case 4u:
          case 5u:
            v34 = 1;
            goto LABEL_16;
          case 6u:
          case 7u:
LABEL_16:
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
              || (v17 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
            {
              v17 = 0;
            }
            if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v18 = *(_QWORD *)(a1 + 64);
              v19 = *(_QWORD *)(v18 + 32);
              LOBYTE(v18) = v17;
              LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              WPP_RECORDER_AND_TRACE_SF_qdq(
                WPP_GLOBAL_Control->AttachedDevice,
                v18,
                v9,
                *(_QWORD *)(v1 + 704),
                4,
                2,
                11,
                (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
                v19,
                *(_DWORD *)(a1 + 8),
                *(_QWORD *)(a1 + 48));
            }
            if ( !v34 )
              return FunctionDriverType;
            goto LABEL_24;
        }
        v16 = CollectionDesc[1] == 128;
LABEL_37:
        if ( !v16 )
        {
          FunctionDriverType = HidpGetFunctionDriverType(a1, &v35, v9, &WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids);
          if ( (FunctionDriverType & 0x80000000) != 0 )
            return FunctionDriverType;
          if ( !*(_DWORD *)(a1 + 344) )
          {
            FunctionDriverType = HidpGetFilterDriverTypes(a1, &v35);
            if ( (FunctionDriverType & 0x80000000) != 0 )
              return FunctionDriverType;
          }
          v3 = v35;
LABEL_24:
          v34 = -(v3 != 0);
          v33[0] = *(_OWORD *)(v36 + 256);
          v20 = IoSetDeviceInterfacePropertyData(v33, &DEVPKEY_DeviceInterface_Restricted, 0LL, 0LL, 17, 1, &v34);
          LODWORD(v21) = 0;
          FunctionDriverType = v20;
          if ( v20 >= 0 )
          {
            if ( v3 )
            {
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
                || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
              {
                v11 = 0;
              }
              if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v25 = *(_QWORD *)(a1 + 64);
                v26 = *(_QWORD *)(v25 + 32);
                LOBYTE(v25) = v11;
                LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v25,
                  v9,
                  *(_QWORD *)(v1 + 704),
                  4,
                  2,
                  13,
                  (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
                  v26,
                  *(_DWORD *)(a1 + 8),
                  *(_QWORD *)(a1 + 48),
                  v3);
              }
            }
          }
          else
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            {
              v11 = 0;
            }
            LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v32 = v20;
              v31 = *(_QWORD *)(a1 + 48);
              v30 = *(_DWORD *)(a1 + 8);
              v29 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
              v28 = 12;
LABEL_58:
              LOBYTE(v21) = v11;
              WPP_RECORDER_AND_TRACE_SF_qdqL(
                v22->AttachedDevice,
                v21,
                v9,
                *(_QWORD *)(v1 + 704),
                2,
                2,
                v28,
                (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
                v29,
                v30,
                v31,
                v32);
              return FunctionDriverType;
            }
          }
          return FunctionDriverType;
        }
        goto LABEL_16;
      }
      v13 = v12 - 6;
      if ( !v13 )
        goto LABEL_16;
      v15 = v13 - 4;
      v14 = v15 == 0;
    }
    if ( v14 )
      goto LABEL_16;
    v16 = v15 == 1;
    goto LABEL_37;
  }
  FunctionDriverType = -1073741438;
  v22 = WPP_GLOBAL_Control;
  v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
  LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = *(_QWORD *)(a1 + 64);
    v32 = -126;
    v31 = *(_QWORD *)(a1 + 48);
    v30 = *(_DWORD *)(a1 + 8);
    v29 = *(_QWORD *)(v21 + 32);
    v28 = 10;
    goto LABEL_58;
  }
  return FunctionDriverType;
}
