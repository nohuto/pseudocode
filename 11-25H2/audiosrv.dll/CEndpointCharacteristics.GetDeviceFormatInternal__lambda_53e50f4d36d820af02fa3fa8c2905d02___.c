/*
 * XREFs of CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 * Callers:
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?HardwareLoopbackEnabled@EffectPack@@QEAAHXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
        CEndpointCharacteristics *a1,
        char a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5,
        LPVOID *a6)
{
  int v7; // r15d
  int DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02; // ebx
  void *v10; // rcx
  __int64 v11; // rdx
  const PROPERTYKEY *v12; // rax
  int v13; // eax
  __int64 v14; // r8
  const char *v15; // r9
  BYTE *pData; // rbx
  void *v17; // rcx
  __int64 v18; // rdx
  void *v19; // rcx
  void *v20; // rcx
  bool v21; // zf
  int v23; // r9d
  int v24; // r10d
  int v25; // r11d
  int v26; // ebx
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // dx
  void *v29; // rcx
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // ax
  int v32; // edx
  char *v33; // [rsp+28h] [rbp-81h]
  LPVOID pv; // [rsp+40h] [rbp-69h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-61h] BYREF
  struct tWAVEFORMATEX *v36[2]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v37; // [rsp+70h] [rbp-39h]
  int v38[4]; // [rsp+80h] [rbp-29h] BYREF
  __int128 v39; // [rsp+90h] [rbp-19h]
  GUID fmtid; // [rsp+A0h] [rbp-9h] BYREF
  DWORD pid; // [rsp+B0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v7 = a3;
  *a6 = 0LL;
  pv = 0LL;
  if ( !a2 )
  {
    v12 = (const PROPERTYKEY *)&PKEY_AudioEngine_KeywordDetector_DeviceFormat;
    if ( a4 != 3 )
    {
      v12 = &PKEY_AudioEngine_DeviceFormat;
    }
    fmtid = v12->fmtid;
    pid = v12->pid;
    memset(&pvar, 0, sizeof(pvar));
    v13 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, PROPVARIANT *))(**((_QWORD **)a1 + 9) + 40LL))(
            *((_QWORD **)a1 + 9),
            &fmtid,
            &pvar);
    if ( v13 >= 0 )
    {
      if ( pvar.vt )
      {
        if ( pvar.vt == 65 )
        {
          if ( pvar.lVal >= 0x12u
            && (pData = pvar.bstrblobVal.pData, pvar.ulVal == *((unsigned __int16 *)pvar.bstrblobVal.pData + 8) + 18LL) )
          {
            if ( lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()(
                   (__int64 *)a5,
                   (const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) )
            {
              v36[0] = (struct tWAVEFORMATEX *)&pv;
              v36[1] = 0LL;
              LOBYTE(v37) = 1;
              DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 = CloneWaveFormat(
                                                                         (const struct tWAVEFORMATEX *)pData,
                                                                         &v36[1]);
              if ( (_BYTE)v37 )
              {
                v17 = *(void **)v36[0];
                *(_QWORD *)v36[0] = v36[1];
                if ( v17 )
                {
                  CoTaskMemFree(v17);
                }
              }
              if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 < 0 )
              {
                v18 = 6651LL;
                goto LABEL_23;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Log_Win32(retaddr, 6656LL, v14, v15);
          }
        }
        else
        {
          LODWORD(v33) = pvar.vt;
          wil::details::in1diag3::Log_Win32Msg(
            retaddr,
            6668LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)0xD,
            (unsigned __int64)"Unexpected vartype %d (0x%08x)",
            v33,
            pvar.vt);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6639LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v13);
    }
    if ( !pv )
    {
      v36[0] = (struct tWAVEFORMATEX *)&pv;
      v36[1] = 0LL;
      LOBYTE(v37) = 1;
      *(_OWORD *)v38 = *(_OWORD *)a5;
      v39 = *(_OWORD *)(a5 + 16);
      DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 = CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
                                                                 a1,
                                                                 v7,
                                                                 a4,
                                                                 (__int64)v38,
                                                                 &v36[1]);
      if ( (_BYTE)v37 )
      {
        v19 = *(void **)v36[0];
        *(_QWORD *)v36[0] = v36[1];
        if ( v19 )
        {
          CoTaskMemFree(v19);
        }
      }
      if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 < 0 )
      {
        if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 == -2004287484 )
        {
          PropVariantClear(&pvar);
          goto LABEL_32;
        }
        v18 = 6675LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02);
        PropVariantClear(&pvar);
LABEL_59:
        v29 = pv;
        pv = 0LL;
        if ( v29 )
        {
          CoTaskMemFree(v29);
        }
        return (unsigned int)DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02;
      }
      DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(
                                                                 a1,
                                                                 v7,
                                                                 a4,
                                                                 (struct tWAVEFORMATEX *)pv);
      if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 < 0 )
      {
        v18 = 6678LL;
        goto LABEL_23;
      }
    }
    PropVariantClear(&pvar);
    goto LABEL_39;
  }
  *(_QWORD *)&pvar.vt = &pv;
  pvar.hVal.QuadPart = 0LL;
  *((_BYTE *)&pvar.decVal + 16) = 1;
  *(_OWORD *)v36 = *(_OWORD *)a5;
  v37 = *(_OWORD *)(a5 + 16);
  DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 = CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
                                                             a1,
                                                             a3,
                                                             a4,
                                                             (__int64)v36,
                                                             (struct tWAVEFORMATEX **)&pvar.hVal.QuadPart);
  if ( *((_BYTE *)&pvar.decVal + 16) )
  {
    v10 = **(void ***)&pvar.vt;
    **(_QWORD **)&pvar.vt = pvar.hVal.QuadPart;
    if ( v10 )
    {
      CoTaskMemFree(v10);
    }
  }
  if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 >= 0 )
  {
LABEL_39:
    if ( !pv )
    {
      DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 = -2147467261;
LABEL_57:
      v11 = 6683LL;
      goto LABEL_58;
    }
    v23 = *((unsigned __int16 *)pv + 1);
    if ( (_WORD)v23 )
    {
      v24 = *((_DWORD *)pv + 1);
      if ( v24 )
      {
        v25 = *((_DWORD *)pv + 2);
        if ( v25 )
        {
          v26 = *((unsigned __int16 *)pv + 6);
          if ( (_WORD)v26 )
          {
            v27 = *((_WORD *)pv + 8);
            if ( v27 <= 0x400u )
            {
              if ( ((*(_WORD *)pv - 1) & 0xFFFD) == 0 )
              {
                if ( v27 )
                {
                  goto LABEL_56;
                }
                v32 = *((unsigned __int16 *)pv + 7);
                if ( (v32 & 7) != 0 || (unsigned __int16)v23 > 2u || v25 != (unsigned int)(v24 * v32 * v23) >> 3 )
                {
                  goto LABEL_56;
                }
                goto LABEL_73;
              }
              if ( *(_WORD *)pv != 0xFFFE )
              {
                goto LABEL_73;
              }
              if ( v27 >= 0x16u )
              {
                if ( *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 == *((_QWORD *)pv + 3)
                  && *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 == *((_QWORD *)pv + 4)
                  || *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1 == *((_QWORD *)pv + 3)
                  && *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4 == *((_QWORD *)pv + 4) )
                {
                  if ( *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 == *((_QWORD *)pv + 3)
                    && *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 == *((_QWORD *)pv + 4) )
                  {
                    v28 = *((_WORD *)pv + 7);
                    if ( ((v28 - 8) & 0xFFE7) != 0 )
                    {
                      goto LABEL_56;
                    }
                  }
                  else
                  {
                    v30 = *((_WORD *)pv + 7);
                    v28 = v30;
                    if ( v30 != 32 && v30 != 64 )
                    {
                      goto LABEL_56;
                    }
                  }
                  v31 = *((_WORD *)pv + 9);
                  if ( !v31 || v28 < v31 || v25 != (v24 * v23 * (unsigned int)v28) >> 3 || v26 != v23 * v28 / 8 )
                  {
                    goto LABEL_56;
                  }
                }
LABEL_73:
                *a6 = pv;
                return 0LL;
              }
            }
          }
        }
      }
    }
LABEL_56:
    DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 = -2147024809;
    goto LABEL_57;
  }
  if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 != -2004287484 )
  {
    v11 = 6630LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02);
    goto LABEL_59;
  }
LABEL_32:
  v20 = pv;
  v21 = pv == 0LL;
  pv = 0LL;
  if ( !v21 )
  {
    CoTaskMemFree(v20);
  }
  return 2290679812LL;
}
