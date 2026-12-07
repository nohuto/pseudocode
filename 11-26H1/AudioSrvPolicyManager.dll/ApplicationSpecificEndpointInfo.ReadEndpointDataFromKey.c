/*
 * XREFs of ?ReadEndpointDataFromKey@ApplicationSpecificEndpointInfo@@CAJPEBGPEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEAW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 * Callers:
 *     ?LoadApplicationDefaultEndpoints@ApplicationSpecificEndpointInfo@@AEAAJXZ
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEBGHPEAUIAtlStringMgr@1@@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?DoesStringRepresentAPositiveNumber@ApplicationSpecificEndpointInfo@@CA_NPEBG@Z
 *     ?GetBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAPEAGXZ
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplicationSpecificEndpointInfo::ReadEndpointDataFromKey(
        char *a1,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 *a2,
        enum __MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001 *a3)
{
  wchar_t *v5; // rax
  __int64 v6; // rbx
  signed int v7; // edi
  __int64 (__fastcall ***Manager)(_QWORD, _QWORD, __int64); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  const void *Buffer; // rax
  unsigned int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  char *v24; // rcx
  int v25; // edi
  int v26; // ebx
  ATL::Checked *v27; // rax
  int v28; // edi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  const void *v35; // rax
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  unsigned __int16 *v41[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  wchar_t *Str; // [rsp+68h] [rbp+38h] BYREF

  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (__int64 *)&Str,
    a1);
  if ( *((int *)Str - 4) < 0 || (v5 = wcsstr(Str, L"_")) == 0LL || (v6 = v5 - Str, (_DWORD)v6 == -1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      677LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    v7 = 0;
    if ( (int)v6 >= 0 )
    {
      v7 = v5 - Str;
    }
    if ( v7 < *((_DWORD *)Str - 4) )
    {
      Manager = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(&Str);
      ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>((__int64 *)v41, Str, v7, Manager);
    }
    else
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        v41,
        &Str);
    }
    if ( ApplicationSpecificEndpointInfo::DoesStringRepresentAPositiveNumber((char *)v41[0]) )
    {
      *(_DWORD *)_o__errno(v10, v9, v11) = 0;
      Buffer = ATL::CSimpleStringT<unsigned short,0>::GetBuffer((const void **)v41, v13, v14, v15);
      v17 = _o__wtoi((__int64)Buffer);
      if ( *(_DWORD *)_o__errno(v19, v18, v20) )
      {
        v12 = 690LL;
      }
      else if ( v17 <= 5 )
      {
        v23 = 0LL;
        if ( (int)v6 + 1 >= 0 )
        {
          v23 = (unsigned int)(v6 + 1);
        }
        v24 = (char *)Str;
        v25 = *((_DWORD *)Str - 4);
        if ( 0x7FFFFFFF - (int)v23 < 0 )
        {
          ATL::AtlThrowImpl(-2147024809);
        }
        v26 = *((_DWORD *)Str - 4);
        if ( (int)v23 <= v25 )
        {
          v26 = v23;
        }
        if ( v26 > 0 )
        {
          v27 = (ATL::Checked *)ATL::CSimpleStringT<unsigned short,0>::GetBuffer((const void **)&Str, v23, v21, v22);
          v28 = v25 - v26;
          ATL::Checked::memmove_s(v27, (void *)(2LL * (v28 + 1)), (char *)v27 + 2 * v26, (void *)(2LL * (v28 + 1)));
          ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)&Str, v28);
          v24 = (char *)Str;
        }
        if ( ApplicationSpecificEndpointInfo::DoesStringRepresentAPositiveNumber(v24) )
        {
          *(_DWORD *)_o__errno(v30, v29, v31) = 0;
          v35 = ATL::CSimpleStringT<unsigned short,0>::GetBuffer((const void **)&Str, v32, v33, v34);
          v36 = (unsigned int)_o__wtoi((__int64)v35);
          if ( *(_DWORD *)_o__errno(v38, v37, v39) )
          {
            v12 = 708LL;
          }
          else
          {
            if ( (unsigned int)v36 <= eCapture )
            {
              *a2 = v36;
              *(_DWORD *)a3 = v17;
              ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v41);
              ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&Str);
              return 0LL;
            }
            v12 = 711LL;
          }
        }
        else
        {
          v12 = 702LL;
        }
      }
      else
      {
        v12 = 693LL;
      }
    }
    else
    {
      v12 = 683LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
      (const char *)0x80070057LL);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v41);
  }
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&Str);
  return 2147942487LL;
}
