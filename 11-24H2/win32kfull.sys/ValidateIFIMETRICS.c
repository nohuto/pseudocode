/*
 * XREFs of ?ValidateIFIMETRICS@@YA_NPEAU_IFIMETRICS@@@Z
 * Callers:
 *     ?CaptureUsermodeParameters@QueryFontRequest@@UEAAXPEAX@Z
 * Callees:
 *     _lambda_070e29bc377876d11c9c205fcaeb93d1_::operator()
 *     _lambda_3eb24279fbdd178c4d8527d8e8f1e39f_::operator()
 *     _lambda_d52d6f441c5c5916cccca1ab14628bd5_::operator()
 *     _lambda_f0372316453cea9807d282ca5874f83d_::operator()
 *     Feature_514740536__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall ValidateIFIMETRICS(struct _IFIMETRICS *a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int dpwszFamilyName; // edx
  struct _IFIMETRICS *v3; // r11
  __int64 v4; // r11
  __int64 v5; // r11
  _DWORD *v6; // r11
  unsigned int v7; // r9d
  unsigned int v8; // edx
  int v9; // r10d
  unsigned int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // r11
  unsigned int v13; // r10d
  int v14; // r8d
  unsigned int v15; // edx
  __int64 v16; // rdx
  int v17; // r10d
  unsigned int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  struct _IFIMETRICS *v26; // [rsp+30h] [rbp+10h] BYREF
  struct _IFIMETRICS **v27; // [rsp+38h] [rbp+18h] BYREF
  struct _IFIMETRICS **v28; // [rsp+40h] [rbp+20h] BYREF

  v26 = a1;
  v27 = &v26;
  v28 = &v26;
  IsEnabledDeviceUsageNoInline = Feature_514740536__private_IsEnabledDeviceUsageNoInline();
  dpwszFamilyName = v26->dpwszFamilyName;
  if ( IsEnabledDeviceUsageNoInline && (v26->flInfo & 0x8000000) != 0 )
  {
    if ( !lambda_d52d6f441c5c5916cccca1ab14628bd5_::operator()((unsigned int ***)&v28, dpwszFamilyName) )
    {
      return 0;
    }
    v3 = v26;
  }
  else if ( !lambda_070e29bc377876d11c9c205fcaeb93d1_::operator()((unsigned int ***)&v27, dpwszFamilyName) )
  {
    return 0;
  }
  if ( lambda_070e29bc377876d11c9c205fcaeb93d1_::operator()((unsigned int ***)&v27, v3->dpwszStyleName)
    && lambda_070e29bc377876d11c9c205fcaeb93d1_::operator()((unsigned int ***)&v27, *(_DWORD *)(v4 + 16))
    && lambda_070e29bc377876d11c9c205fcaeb93d1_::operator()((unsigned int ***)&v27, *(_DWORD *)(v5 + 20)) )
  {
    v7 = v6[1];
    v27 = &v26;
    if ( !v7 )
    {
      goto LABEL_24;
    }
    if ( v7 >= 8 )
    {
      v8 = v6[49];
      if ( !v8 || lambda_3eb24279fbdd178c4d8527d8e8f1e39f_::operator()((unsigned int ***)&v27, v8, 24) )
      {
        v9 = 0;
        if ( v7 < 0x10 )
        {
          goto LABEL_23;
        }
        v10 = v6[51];
        if ( !v10 )
        {
          goto LABEL_23;
        }
        if ( lambda_3eb24279fbdd178c4d8527d8e8f1e39f_::operator()((unsigned int ***)&v27, v10, 8) )
        {
          v13 = *(_DWORD *)(v11 + v12 + 4);
          if ( v13 <= 0x10 )
          {
            v14 = 140;
            if ( *(_DWORD *)(v11 + v12) != 134248052 )
            {
              v14 = 4 * v13 + 8;
            }
            if ( lambda_3eb24279fbdd178c4d8527d8e8f1e39f_::operator()((unsigned int ***)&v27, v11, v14) )
            {
LABEL_23:
              if ( v7 < 0x14
                || (v15 = v6[52]) == 0
                || lambda_3eb24279fbdd178c4d8527d8e8f1e39f_::operator()((unsigned int ***)&v27, v15, 40 * v9 + 8)
                && *(_DWORD *)((char *)v6 + v16 + 4) == v17 )
              {
LABEL_24:
                v18 = v6[6];
                if ( !v18
                  || lambda_3eb24279fbdd178c4d8527d8e8f1e39f_::operator()((unsigned int ***)&v27, v18, 12)
                  && ((v20 = v19, v21 = *(_DWORD *)((char *)v6 + v19), v28 = &v26, !v21)
                   || lambda_f0372316453cea9807d282ca5874f83d_::operator()(&v28, v21))
                  && ((v22 = *(_DWORD *)((char *)v6 + v20 + 4)) == 0
                   || lambda_f0372316453cea9807d282ca5874f83d_::operator()(&v28, v22))
                  && ((v23 = *(_DWORD *)((char *)v6 + v20 + 8)) == 0
                   || lambda_f0372316453cea9807d282ca5874f83d_::operator()(&v28, v23)) )
                {
                  v24 = v6[10];
                  if ( !v24 || lambda_3eb24279fbdd178c4d8527d8e8f1e39f_::operator()((unsigned int ***)&v27, v24, 16) )
                  {
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
