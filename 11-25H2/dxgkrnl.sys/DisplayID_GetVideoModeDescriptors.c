/*
 * XREFs of ?DisplayID_GetVideoModeDescriptors@@YAJAEBUDisplayIDObj@@AEAGPEAU_VideoModeDescriptor@@1G@Z
 * Callers:
 *     ?DisplayID_GetSupportedModes@@YAJPEBUDisplayIDObj@@PEAK1PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddVideoModesWithStereoCode@@YAXW4__WMI_MONITOR_VIDEO_MODE_STEREO_TYPE@@_NGPEAU_VideoModeDescriptor@@AEAG2@Z
 *     ?DisplayID_GetBlock@@YAJAEBUDisplayIDObj@@W4_DISPLAYID_DATA_BLOCK_TYPE@@AEAPEBU_DISPLAYID_BLOCK_HEADER@@@Z
 *     ?DisplayID_GetPhysicalSize@@YAJPEBUDisplayIDObj@@PEAI1@Z
 *     ?DisplayID_GetVideoModeFromType7Desc@@YAJAEBU_DISPLAYID_DETAILED_TIMING_DESCRIPTOR@@AEAU_VideoModeDescriptor@@@Z
 *     ?IsValidBlock@DisplayID_Type7Timing_Parser@@QEBA_NXZ
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_WirelessDisplayConnectionFailure__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DisplayID_GetVideoModeDescriptors(
        const struct DisplayIDObj *a1,
        unsigned __int16 *a2,
        struct _VideoModeDescriptor *a3,
        unsigned __int16 *a4,
        unsigned __int16 a5)
{
  unsigned __int16 *v5; // r15
  int PhysicalSize; // ebx
  bool v10; // si
  SIZE_T v11; // rax
  char v12; // bl
  char v13; // al
  unsigned __int16 v14; // di
  __int64 v15; // r14
  int v16; // r12d
  unsigned int v17; // r15d
  _BYTE *v18; // r14
  char v19; // al
  unsigned __int64 v20; // rcx
  int v21; // r9d
  unsigned int v22; // r10d
  unsigned __int8 v23; // r8
  __int16 v24; // r11
  unsigned __int8 v25; // r12
  __int64 v26; // rax
  const struct _DISPLAYID_DETAILED_TIMING_DESCRIPTOR *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  unsigned __int16 v30; // dx
  USHORT v31; // dx
  USHORT *p_HorizontalImageSize; // rax
  USHORT v33; // r8
  __int64 v34; // rcx
  unsigned int v35; // [rsp+38h] [rbp-91h] BYREF
  int i; // [rsp+3Ch] [rbp-8Dh]
  unsigned __int64 v37; // [rsp+40h] [rbp-89h]
  __int64 v38; // [rsp+48h] [rbp-81h]
  _BYTE *v39; // [rsp+50h] [rbp-79h] BYREF
  void *v40; // [rsp+58h] [rbp-71h]
  __int64 v41; // [rsp+60h] [rbp-69h]
  struct _VideoModeDescriptor *v42; // [rsp+68h] [rbp-61h]
  unsigned __int64 v43; // [rsp+70h] [rbp-59h]
  __int64 v44; // [rsp+78h] [rbp-51h]
  _BYTE *v45; // [rsp+80h] [rbp-49h] BYREF
  char v46; // [rsp+88h] [rbp-41h]
  unsigned int v49; // [rsp+138h] [rbp+6Fh] BYREF
  unsigned __int16 *v50; // [rsp+140h] [rbp+77h]

  v50 = a4;
  v5 = a4;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v38 = *a2;
  memset(a3, 0, 56 * v38);
  *v5 = -1;
  v49 = 0;
  v35 = 0;
  PhysicalSize = DisplayID_GetPhysicalSize(a1, &v49, &v35);
  if ( PhysicalSize >= 0 )
  {
    v37 = __PAIR64__(v35, v49);
  }
  else
  {
    if ( !(unsigned int)Feature_Servicing_WirelessDisplayConnectionFailure__private_IsEnabledDeviceUsageNoInline() )
    {
      return (unsigned int)PhysicalSize;
    }
    v37 = 0LL;
  }
  v39 = 0LL;
  v10 = (int)DisplayID_GetBlock((__int64 *)a1, 39, &v39) >= 0;
  LOBYTE(v49) = 0;
  v40 = 0LL;
  if ( !a5 )
  {
    goto LABEL_13;
  }
  v11 = 56LL * a5;
  if ( !is_mul_ok(a5, 0x38uLL) )
  {
    v11 = -1LL;
  }
  v40 = operator new[](v11, 0x32444944u, POOL_FLAG_PAGED);
  if ( !v40 )
  {
    return 3221225495LL;
  }
LABEL_13:
  v12 = 0;
  if ( v10 )
  {
    if ( *v39 == 39 && (unsigned __int8)(v39[2] - 3) <= 0xF5u && v39[3] > 1u )
    {
      v13 = v39[1];
      if ( (v13 & 7) != 0 )
      {
        if ( (v13 & 0x40) != 0 )
        {
          v10 = 0;
        }
        else if ( v13 < 0 )
        {
          LOBYTE(v49) = 1;
        }
      }
      else
      {
        LOBYTE(v49) = (unsigned __int8)v13 >> 7;
      }
      v12 = 5;
      if ( v39[4] )
      {
        if ( v39[4] == 1 )
        {
          v12 = 6;
        }
        else if ( v39[4] == 3 )
        {
          v12 = (v39[5] != 0) + 3;
        }
      }
      else
      {
        v12 = (v39[5] != 0) + 1;
      }
    }
    else
    {
      v10 = 0;
    }
  }
  v14 = 0;
  v15 = *(_QWORD *)a1;
  v16 = 0;
  LOWORD(v35) = 0;
  v41 = v15;
  for ( i = 0; v16 < *((_DWORD *)a1 + 5); i = v16 )
  {
    v17 = *(unsigned __int8 *)(v15 + 1);
    if ( v17 >= 3 )
    {
      v18 = (_BYTE *)((v15 + 4) & -(__int64)((_BYTE)v17 != 0));
      do
      {
        v19 = *v18;
        if ( !*v18 )
        {
          break;
        }
        v20 = (unsigned __int8)v18[2];
        v21 = v20 + 3;
        LODWORD(v39) = v20 + 3;
        v22 = v20 + 3;
        v44 = (unsigned int)(v20 + 3);
        if ( (int)v17 < (int)v20 + 3 )
        {
          break;
        }
        if ( v19 == 34 )
        {
          v45 = v18;
          v43 = v20 / 0x14;
          v46 = v20 / 0x14;
          if ( DisplayID_Type7Timing_Parser::IsValidBlock((DisplayID_Type7Timing_Parser *)&v45) )
          {
            v25 = 0;
            if ( v23 )
            {
              while ( 1 )
              {
                v26 = v38;
                if ( !(_WORD)v38 )
                {
                  goto LABEL_50;
                }
                LOWORD(v26) = v38 - 1;
                v38 = v26;
                v42 = &a3[v14];
                if ( v25 >= v23 )
                {
                  v27 = 0LL;
                }
                else
                {
                  v27 = (const struct _DISPLAYID_DETAILED_TIMING_DESCRIPTOR *)&v18[20 * v25 + 3];
                }
                if ( (int)DisplayID_GetVideoModeFromType7Desc(v27, &a3[v14]) >= 0 )
                {
                  if ( v10 )
                  {
                    AddVideoModesWithStereoCode(v12, v49, v28, (__int64)v40, &v35, (__int64)a3);
                    v14 = v35;
                  }
                  else
                  {
                    v42->StereoModeType = 0;
                    LOWORD(v35) = ++v14;
                  }
                }
                v23 = v43;
                if ( ++v25 >= (unsigned __int8)v43 )
                {
                  v21 = (int)v39;
                  v22 = v44;
                  v24 = v38;
                  break;
                }
              }
            }
            if ( !v24 )
            {
              break;
            }
          }
        }
        v17 -= v21;
        v18 += v22;
      }
      while ( v17 >= 3 );
LABEL_50:
      v15 = v41;
      v16 = i;
    }
    v5 = v50;
    if ( !v16 && v14 )
    {
      *v50 = 0;
    }
    if ( !(_WORD)v38 )
    {
      break;
    }
    v29 = (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline()
        ? *(unsigned __int8 *)(v15 + 1) + 5LL
        : (unsigned __int8)(*(_BYTE *)(v15 + 1) + 5);
    v15 += v29;
    ++v16;
    v41 = v15;
  }
  *a2 = v14;
  if ( v40 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v40);
  }
  if ( !v14 )
  {
    return 3221225659LL;
  }
  if ( *v5 == 0xFFFF )
  {
    *v5 = 0;
    v30 = 0;
    while ( !(unsigned __int16)_mm_extract_epi16(*(__m128i *)&a3[v30].HorizontalSyncPulseWidth, 2) )
    {
      if ( ++v30 >= v14 )
      {
        goto LABEL_69;
      }
    }
    *v5 = v30;
  }
LABEL_69:
  v31 = v37;
  p_HorizontalImageSize = &a3->HorizontalImageSize;
  v33 = WORD2(v37);
  v34 = v14;
  do
  {
    *((_BYTE *)p_HorizontalImageSize + 17) = 2;
    *p_HorizontalImageSize = v31;
    p_HorizontalImageSize[1] = v33;
    p_HorizontalImageSize += 28;
    --v34;
  }
  while ( v34 );
  return 0LL;
}
