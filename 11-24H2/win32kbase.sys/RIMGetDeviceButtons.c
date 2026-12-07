/*
 * XREFs of RIMGetDeviceButtons
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMPopulatePointerDevice
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _IsValidParallelButton
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMPbuttonToCursor
 *     RIMValidatePTPButtons
 */

__int64 RIMGetDeviceButtons(__int64 a1, __int64 a2, _HIDP_PREPARSED_DATA *a3, ...)
{
  __int64 v3; // rax
  USHORT v5; // di
  unsigned int v8; // r14d
  _HIDP_BUTTON_CAPS *ButtonCaps; // r15
  int SpecificButtonCaps; // edi
  unsigned int v11; // ecx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // r14d
  int v18; // esi
  int valid; // eax
  int v20; // ecx
  __int64 v21; // rax
  unsigned int i; // edx
  USAGE UsageMin; // ax
  int v24; // ecx
  __int64 v25; // rax
  __int16 v26; // r11
  unsigned int v27; // eax
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rax
  int v32; // [rsp+40h] [rbp-10h]
  int v33; // [rsp+44h] [rbp-Ch]
  unsigned int ButtonCapsLength; // [rsp+98h] [rbp+48h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+58h]
  va_list va; // [rsp+A8h] [rbp+58h]
  __int64 v37; // [rsp+B0h] [rbp+60h] BYREF
  va_list va1; // [rsp+B0h] [rbp+60h]
  va_list va2; // [rsp+B8h] [rbp+68h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v35 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v37 = va_arg(va2, _QWORD);
  v3 = *(unsigned __int16 *)(v35 + 46);
  v5 = *(_WORD *)(a2 + 792);
  v8 = 0;
  ButtonCapsLength = *(unsigned __int16 *)(v35 + 46);
  v32 = 0;
  v33 = 0;
  if ( *(_DWORD *)(a2 + 1056) )
  {
    LODWORD(v37) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2959);
    v3 = ButtonCapsLength;
  }
  if ( (_DWORD)v3 )
  {
    ButtonCaps = (_HIDP_BUTTON_CAPS *)Win32AllocPoolZInitImpl(256LL, 72 * v3, 1701344082LL);
    if ( ButtonCaps )
    {
      SpecificButtonCaps = HidP_GetSpecificButtonCaps(HidP_Input, 0, v5, 0, ButtonCaps, (PUSHORT)&ButtonCapsLength, a3);
      if ( SpecificButtonCaps < 0 )
      {
LABEL_43:
        GreDeleteFastMutex((char *)ButtonCaps);
        goto LABEL_45;
      }
      v11 = ButtonCapsLength;
      if ( !ButtonCapsLength )
      {
        LODWORD(v37) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2978);
        v11 = ButtonCapsLength;
      }
      if ( (unsigned int)(*(_DWORD *)(a2 + 24) - 5) > 1 )
      {
        v12 = Win32AllocPoolZInitImpl(256LL, 12LL * *(unsigned int *)(a2 + 784), 2019849042LL);
        *(_QWORD *)(a2 + 1040) = v12;
        if ( v12 )
        {
          v13 = *(_DWORD *)(a2 + 784);
          v14 = 0;
          for ( *(_DWORD *)(a2 + 1052) = v13;
                v14 < *(_DWORD *)(a2 + 1052);
                *(_DWORD *)(*(_QWORD *)(a2 + 1040) + 4 * v16) = 1 )
          {
            ++*(_DWORD *)(a1 + 716);
            v15 = v14++;
            v16 = 3 * v15;
            *(_DWORD *)(*(_QWORD *)(a2 + 1040) + 4 * v16 + 4) = *(_DWORD *)(a1 + 716);
          }
          if ( (*(_DWORD *)(a2 + 368) & 2) != 0 )
          {
            v17 = 0;
            if ( ButtonCapsLength )
            {
              v18 = 0;
              do
              {
                valid = IsValidParallelButton(a2, &ButtonCaps[v17].UsagePage, a3);
                v20 = v18 + 1;
                if ( valid )
                {
                  v20 = v18;
                }
                ++v17;
                v18 = v20;
              }
              while ( v17 < ButtonCapsLength );
              v32 = v20;
            }
          }
        }
        else
        {
          SpecificButtonCaps = -1073741668;
        }
        if ( *(_DWORD *)(a2 + 24) == 7 )
        {
          LOWORD(v37) = *(_WORD *)(v35 + 46);
          SpecificButtonCaps = HidP_GetSpecificButtonCaps(HidP_Input, 0, 0, 0, ButtonCaps, (PUSHORT)va1, a3);
          if ( SpecificButtonCaps >= 0 )
          {
            SpecificButtonCaps = RIMValidatePTPButtons((__int64)ButtonCaps, (unsigned __int16)v37);
          }
        }
        goto LABEL_42;
      }
      *(_DWORD *)(a2 + 1052) = 0;
      v21 = Win32AllocPoolZInitImpl(256LL, 12LL * v11, 2019849042LL);
      *(_QWORD *)(a2 + 1040) = v21;
      if ( v21 )
      {
        for ( i = 0; i < ButtonCapsLength; ++i )
        {
          if ( v8 >= 2 )
          {
            break;
          }
          if ( ButtonCaps[i].UsagePage == 13 )
          {
            UsageMin = ButtonCaps[i].Range.UsageMin;
            if ( UsageMin == 66 )
            {
              v33 = 1;
            }
            else if ( UsageMin != 69 && UsageMin != 60 || v8 && ButtonCaps[v8 - 1].Range.UsageMin != 66 )
            {
              continue;
            }
            v24 = ++*(_DWORD *)(a1 + 716);
            v25 = v8++;
            ++*(_DWORD *)(a2 + 1052);
            *((_DWORD *)va + v25) = v24;
          }
        }
        if ( *(_DWORD *)(a2 + 1052) > ButtonCapsLength )
        {
          LODWORD(v37) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3018);
        }
        if ( v33 )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 1040) + 4LL) = v35;
          **(_DWORD **)(a2 + 1040) = RIMPbuttonToCursor(66);
          if ( v8 > 1 )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 1040) + 16LL) = HIDWORD(v35);
            *(_DWORD *)(*(_QWORD *)(a2 + 1040) + 12LL) = RIMPbuttonToCursor(v26);
          }
          goto LABEL_42;
        }
      }
      SpecificButtonCaps = -1073741668;
LABEL_42:
      v27 = ButtonCapsLength;
      *(_DWORD *)(a2 + 1056) = ButtonCapsLength;
      v28 = v27 - v32;
      *(_DWORD *)(a2 + 400) += v28;
      *(_DWORD *)(a2 + 1060) = v28;
      goto LABEL_43;
    }
  }
  SpecificButtonCaps = -1073741668;
LABEL_45:
  v29 = *(unsigned int *)(a2 + 1056);
  if ( (_DWORD)v29 )
  {
    if ( SpecificButtonCaps != -1073741668 )
    {
      v30 = Win32AllocPoolZInitImpl(256LL, 2 * v29, 1701344082LL);
      *(_QWORD *)(a2 + 832) = v30;
      if ( !v30 )
      {
        return (unsigned int)-1073741668;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741668;
  }
  return (unsigned int)SpecificButtonCaps;
}
