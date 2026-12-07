/*
 * XREFs of ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 * Callers:
 *     RIMIDE_InitializeDeviceInjection
 *     RIMIDE_InitializePointerDeviceInjection
 * Callees:
 *     ?BuildDeviceHeader@@YAHPEAEKPEAKGG@Z
 *     ?BuildMainItem@@YAHPEAEKPEAKUtagUSAGE_PROPERTIES@@PEAU1@W4_HIDP_REPORT_TYPE@@PEAH1@Z
 *     ?CloneLogicalCollection@@YAHPEAEKPEAKK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     Feature_1421501755__private_IsEnabledDeviceUsageNoInline
 *     Feature_469132601__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 */

__int64 __fastcall BuildReportDescriptor(
        unsigned __int16 a1,
        __int16 a2,
        struct tagUSAGE_PROPERTIES *a3,
        unsigned int a4,
        unsigned int a5,
        PHIDP_DEVICE_DESC DeviceDescription)
{
  struct tagUSAGE_PROPERTIES *v6; // r15
  unsigned int v8; // r8d
  unsigned int v9; // esi
  int v10; // edi
  __int128 v11; // xmm1
  unsigned __int64 v12; // rcx
  int v13; // r13d
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // r12d
  unsigned __int8 *v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // ecx
  struct tagUSAGE_PROPERTIES *v20; // r14
  __int128 v21; // xmm1
  unsigned int v22; // eax
  unsigned int v23; // r14d
  unsigned int v24; // r15d
  unsigned int v25; // eax
  unsigned int v26; // r14d
  char v27; // di
  __int128 v28; // xmm1
  unsigned __int8 v29; // si
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v31; // ecx
  unsigned int v32; // edi
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  int CollectionDescription2; // eax
  enum _HIDP_REPORT_TYPE v45; // [rsp+30h] [rbp-61h]
  unsigned int v46; // [rsp+48h] [rbp-49h] BYREF
  unsigned int v47; // [rsp+4Ch] [rbp-45h]
  int v48; // [rsp+50h] [rbp-41h]
  int v49; // [rsp+54h] [rbp-3Dh] BYREF
  tagUSAGE_PROPERTIES v50; // [rsp+58h] [rbp-39h] BYREF
  struct tagUSAGE_PROPERTIES v51; // [rsp+78h] [rbp-19h] BYREF
  char v53; // [rsp+F0h] [rbp+5Fh]

  v53 = a2;
  v6 = a3;
  v8 = a5;
  a5 = 0;
  v9 = 0;
  v46 = 0;
  v10 = 0;
  v48 = 0;
  v49 = 1;
  v11 = *(_OWORD *)&v6->unit;
  *(_OWORD *)&v50.level = *(_OWORD *)&v6->level;
  *(_OWORD *)&v50.unit = v11;
  if ( v8 || a1 != 13 || (unsigned __int16)(a2 - 4) > 1u )
  {
    v13 = 1;
    if ( v8 )
    {
      v13 = v8;
    }
    v12 = 35LL * a4 * v13;
    if ( v12 > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v14 = v13 + 13;
  }
  else
  {
    LODWORD(v12) = 35 * a4;
    if ( 35 * (unsigned __int64)a4 > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v13 = 1;
    v14 = 23;
  }
  v15 = v12 + v14;
  v16 = v12 + v14 + 6;
  if ( !(unsigned int)Feature_1421501755__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = v15;
  }
  if ( !v16 )
  {
    return 0LL;
  }
  v17 = (unsigned __int8 *)Win32AllocPoolZInitImpl(256LL, v16, 2020635477LL);
  if ( v17 )
  {
    BuildDeviceHeader(v17, v16, &a5, a1, v53);
    v47 = 0;
    v18 = 0;
    if ( a4 )
    {
      v19 = a4;
      v20 = v6;
      do
      {
        if ( v20->level == 1 )
        {
          v21 = *(_OWORD *)&v20->unit;
          *(_OWORD *)&v51.level = *(_OWORD *)&v20->level;
          *(_OWORD *)&v51.unit = v21;
          v9 = BuildMainItem(v17, v16, &a5, &v51, &v50, v45, &v49, &v46);
          if ( !v9 )
          {
            goto LABEL_41;
          }
          v10 += v46;
          v18 = v47;
          v19 = a4;
          v48 = v10;
        }
        ++v18;
        ++v20;
        v47 = v18;
      }
      while ( v18 < v19 );
      if ( v9 )
      {
        v22 = a5;
        v23 = 0;
        v47 = a5;
        v17[a5] = -64;
        a5 = v22 + 1;
        if ( v13 != 1 )
        {
          v24 = v47;
          do
          {
            if ( !v9 )
            {
              break;
            }
            v9 = CloneLogicalCollection(v17, v16, &a5, v24);
            ++v23;
          }
          while ( v23 < v13 - 1 );
          LOBYTE(v10) = v48;
          v6 = a3;
        }
        v25 = a4;
        v26 = 0;
        v27 = v13 * v10;
        do
        {
          if ( !v6->level )
          {
            v28 = *(_OWORD *)&v6->unit;
            *(_OWORD *)&v51.level = *(_OWORD *)&v6->level;
            *(_OWORD *)&v51.unit = v28;
            v9 = BuildMainItem(v17, v16, &a5, &v51, &v50, v45, &v49, &v46);
            if ( !v9 )
            {
              goto LABEL_41;
            }
            v27 += v46;
            v25 = a4;
          }
          ++v26;
          ++v6;
        }
        while ( v26 < v25 );
        if ( v9 )
        {
          if ( (v27 & 7) != 0 )
          {
            v29 = 8 - (v27 & 7);
            IsEnabledDeviceUsageNoInline = Feature_1421501755__private_IsEnabledDeviceUsageNoInline();
            v31 = a5;
            v17[a5] = 117;
            if ( IsEnabledDeviceUsageNoInline )
            {
              v32 = v31 + 6;
              v33 = v31 + 1;
              v17[v33] = v29;
              v34 = (unsigned int)(v33 + 1);
              v17[v34] = -107;
              v35 = (unsigned int)(v34 + 1);
              v17[v35] = 1;
              v36 = (unsigned int)(v35 + 1);
              v17[v36] = -127;
              v17[(unsigned int)(v36 + 1)] = 3;
            }
            else
            {
              v37 = v31 + 1;
              v17[v37] = v29;
              v38 = (unsigned int)(v37 + 1);
              v17[v38] = -107;
              v39 = (unsigned int)(v38 + 1);
              v17[v39] = 1;
              v40 = (unsigned int)(v39 + 1);
              v17[v40] = -127;
              LODWORD(v40) = v40 + 1;
              v17[(unsigned int)v40] = 3;
              v32 = v40 + 1;
            }
          }
          else
          {
            v32 = a5;
          }
          v17[v32] = -64;
          v41 = Feature_469132601__private_IsEnabledDeviceUsageNoInline();
          v42 = v32 + 1;
          if ( v41 )
          {
            CollectionDescription2 = HidP_GetCollectionDescription2((__int64)v17, v42, 1LL, (__int64)DeviceDescription);
          }
          else
          {
            CollectionDescription2 = HidP_GetCollectionDescription(v17, v42, PagedPool, DeviceDescription);
          }
          v9 = CollectionDescription2 >= 0;
        }
      }
    }
LABEL_41:
    GreDeleteFastMutex((char *)v17);
  }
  return v9;
}
