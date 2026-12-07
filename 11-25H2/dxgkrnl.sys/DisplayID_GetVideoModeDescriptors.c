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
  _BYTE *v10; // rdx
  unsigned __int64 v11; // rcx
  bool v12; // si
  SIZE_T v13; // rax
  char v14; // bl
  char v15; // al
  unsigned __int16 v16; // di
  __int64 v17; // r14
  int v18; // r12d
  unsigned int v19; // r15d
  _BYTE *v20; // r14
  char v21; // al
  int v22; // r9d
  unsigned int v23; // r10d
  bool IsValidBlock; // al
  unsigned __int8 v25; // r8
  __int16 v26; // r11
  unsigned __int8 v27; // r12
  __int64 v28; // rax
  const struct _DISPLAYID_DETAILED_TIMING_DESCRIPTOR *v29; // rcx
  __int64 v30; // r8
  unsigned __int16 v31; // dx
  USHORT v32; // dx
  USHORT *p_HorizontalImageSize; // rax
  USHORT v34; // r8
  __int64 v35; // rcx
  unsigned int v36; // [rsp+38h] [rbp-91h] BYREF
  int i; // [rsp+3Ch] [rbp-8Dh]
  unsigned __int64 v38; // [rsp+40h] [rbp-89h]
  __int64 v39; // [rsp+48h] [rbp-81h]
  _BYTE *v40; // [rsp+50h] [rbp-79h] BYREF
  void *v41; // [rsp+58h] [rbp-71h]
  __int64 v42; // [rsp+60h] [rbp-69h]
  struct _VideoModeDescriptor *v43; // [rsp+68h] [rbp-61h]
  unsigned __int64 v44; // [rsp+70h] [rbp-59h]
  __int64 v45; // [rsp+78h] [rbp-51h]
  _BYTE *v46; // [rsp+80h] [rbp-49h] BYREF
  char v47; // [rsp+88h] [rbp-41h]
  unsigned int v50; // [rsp+138h] [rbp+6Fh] BYREF
  unsigned __int16 *v51; // [rsp+140h] [rbp+77h]

  v51 = a4;
  v5 = a4;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v39 = *a2;
  memset(a3, 0, 56 * v39);
  *v5 = -1;
  v50 = 0;
  v36 = 0;
  PhysicalSize = DisplayID_GetPhysicalSize(a1, &v50, &v36);
  if ( PhysicalSize >= 0 )
  {
    v38 = __PAIR64__(v36, v50);
  }
  else
  {
    if ( !(unsigned int)Feature_Servicing_WirelessDisplayConnectionFailure__private_IsEnabledDeviceUsageNoInline() )
    {
      return (unsigned int)PhysicalSize;
    }
    v38 = 0LL;
  }
  v40 = 0LL;
  v12 = (int)DisplayID_GetBlock((__int64)a1, (unsigned __int8 *)0x27, &v40) >= 0;
  LOBYTE(v50) = 0;
  v41 = 0LL;
  if ( !a5 )
  {
    goto LABEL_13;
  }
  v13 = 56LL * a5;
  if ( !is_mul_ok(a5, 0x38uLL) )
  {
    v13 = -1LL;
  }
  v41 = operator new[](v13, 0x32444944u, POOL_FLAG_PAGED);
  if ( !v41 )
  {
    return 3221225495LL;
  }
LABEL_13:
  v14 = 0;
  if ( v12 )
  {
    v10 = v40;
    if ( *v40 == 39 && (unsigned __int8)(v40[2] - 3) <= 0xF5u && v40[3] > 1u )
    {
      v15 = v40[1];
      if ( (v15 & 7) != 0 )
      {
        if ( (v15 & 0x40) != 0 )
        {
          v12 = 0;
        }
        else if ( v15 < 0 )
        {
          LOBYTE(v50) = 1;
        }
      }
      else
      {
        LOBYTE(v50) = (unsigned __int8)v15 >> 7;
      }
      v11 = (unsigned __int8)v40[4];
      v14 = 5;
      if ( v40[4] )
      {
        v11 = (unsigned int)(v11 - 1);
        if ( (_DWORD)v11 )
        {
          v11 = (unsigned int)(v11 - 1);
          if ( (_DWORD)v11 == 1 )
          {
            v14 = (v40[5] != 0) + 3;
          }
        }
        else
        {
          v14 = 6;
        }
      }
      else
      {
        v14 = (v40[5] != 0) + 1;
      }
    }
    else
    {
      v12 = 0;
    }
  }
  v16 = 0;
  v17 = *(_QWORD *)a1;
  v18 = 0;
  LOWORD(v36) = 0;
  v42 = v17;
  for ( i = 0; v18 < *((_DWORD *)a1 + 5); i = v18 )
  {
    v19 = *(unsigned __int8 *)(v17 + 1);
    if ( v19 >= 3 )
    {
      v11 = v17 + 4;
      v20 = (_BYTE *)((v17 + 4) & -(__int64)((_BYTE)v19 != 0));
      do
      {
        v21 = *v20;
        if ( !*v20 )
        {
          break;
        }
        v11 = (unsigned __int8)v20[2];
        v22 = v11 + 3;
        LODWORD(v40) = v11 + 3;
        v23 = v11 + 3;
        v45 = (unsigned int)(v11 + 3);
        if ( (int)v19 < (int)v11 + 3 )
        {
          break;
        }
        if ( v21 == 34 )
        {
          v46 = v20;
          v44 = v11 / 0x14;
          v47 = v11 / 0x14;
          IsValidBlock = DisplayID_Type7Timing_Parser::IsValidBlock((DisplayID_Type7Timing_Parser *)&v46);
          v11 = 0LL;
          if ( IsValidBlock )
          {
            v27 = 0;
            if ( v25 )
            {
              while ( 1 )
              {
                v28 = v39;
                if ( !(_WORD)v39 )
                {
                  goto LABEL_50;
                }
                LOWORD(v28) = v39 - 1;
                v39 = v28;
                v43 = &a3[v16];
                if ( v27 >= v25 )
                {
                  v29 = 0LL;
                }
                else
                {
                  v29 = (const struct _DISPLAYID_DETAILED_TIMING_DESCRIPTOR *)&v20[20 * v27 + 3];
                }
                if ( (int)DisplayID_GetVideoModeFromType7Desc(v29, &a3[v16]) >= 0 )
                {
                  if ( v12 )
                  {
                    AddVideoModesWithStereoCode(v14, v50, v30, (__int64)v41, &v36, (__int64)a3);
                    v16 = v36;
                  }
                  else
                  {
                    v43->StereoModeType = 0;
                    LOWORD(v36) = ++v16;
                  }
                }
                v25 = v44;
                if ( ++v27 >= (unsigned __int8)v44 )
                {
                  v22 = (int)v40;
                  v23 = v45;
                  v26 = v39;
                  break;
                }
              }
            }
            if ( !v26 )
            {
              break;
            }
          }
        }
        v19 -= v22;
        v20 += v23;
      }
      while ( v19 >= 3 );
LABEL_50:
      v17 = v42;
      v18 = i;
    }
    v5 = v51;
    if ( !v18 && v16 )
    {
      *v51 = 0;
    }
    if ( !(_WORD)v39 )
    {
      break;
    }
    v11 = (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(v11, v10)
        ? *(unsigned __int8 *)(v17 + 1) + 5LL
        : (unsigned __int8)(*(_BYTE *)(v17 + 1) + 5);
    v17 += v11;
    ++v18;
    v42 = v17;
  }
  *a2 = v16;
  if ( v41 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v41);
  }
  if ( !v16 )
  {
    return 3221225659LL;
  }
  if ( *v5 == 0xFFFF )
  {
    *v5 = 0;
    v31 = 0;
    while ( !(unsigned __int16)_mm_extract_epi16(*(__m128i *)&a3[v31].HorizontalSyncPulseWidth, 2) )
    {
      if ( ++v31 >= v16 )
      {
        goto LABEL_69;
      }
    }
    *v5 = v31;
  }
LABEL_69:
  v32 = v38;
  p_HorizontalImageSize = &a3->HorizontalImageSize;
  v34 = WORD2(v38);
  v35 = v16;
  do
  {
    *((_BYTE *)p_HorizontalImageSize + 17) = 2;
    *p_HorizontalImageSize = v32;
    p_HorizontalImageSize[1] = v34;
    p_HorizontalImageSize += 28;
    --v35;
  }
  while ( v35 );
  return 0LL;
}
