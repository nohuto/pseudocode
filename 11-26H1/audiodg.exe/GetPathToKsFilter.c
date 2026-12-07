/*
 * XREFs of ?GetPathToKsFilter@@YAXPEAUIMMDevice@@PEBUtWAVEFORMATEX@@PEAPEAGPEAI@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDspAudioEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IPEBGPEAUtWAVEFORMATEX@@_J@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetHostFromEndpointCache@@YAXPEAUIPropertyStore@@U_tagpropertykey@@1PEAPEAGPEAI@Z
 *     ?GetHostUsingEndpointUtility@@YAJPEAUIMMDevice@@PEBUtWAVEFORMATEX@@HPEAPEAGPEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall GetPathToKsFilter(
        struct IMMDevice *a1,
        const struct tWAVEFORMATEX *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  WORD wFormatTag; // cx
  int v13; // [rsp+20h] [rbp-60h]
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v15; // [rsp+38h] [rbp-48h] BYREF
  struct _tagpropertykey v16; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v17; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v19; // [rsp+A0h] [rbp+20h] BYREF

  lpVtbl = a1->lpVtbl;
  v15 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, struct IPropertyStore **))lpVtbl->OpenPropertyStore)(
         a1,
         0LL,
         &v15);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      179LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v9,
      v13);
  }
  v14 = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
          a1,
          &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
          &v14);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      182LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v10,
      v13);
  }
  v19 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 24LL))(v14, &v19);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      190LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v11,
      v13);
  }
  wFormatTag = a2->wFormatTag;
  if ( a2->wFormatTag != 0xFFFE )
  {
    goto LABEL_10;
  }
  if ( *(_QWORD *)((char *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data1 + 2) == *(_QWORD *)&a2[1].nAvgBytesPerSec
    && *(_DWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data4[2] == *(_DWORD *)&a2[1].cbSize
    && *(_WORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data4[6] == a2[2].nChannels )
  {
    wFormatTag = HIWORD(a2[1].nSamplesPerSec);
  }
  if ( wFormatTag != 0xFFFE )
  {
LABEL_10:
    if ( v19 != 1 )
    {
      v16.fmtid.Data1 = -1702713381;
      *(_DWORD *)&v16.fmtid.Data2 = 1102331579;
      *(_DWORD *)v16.fmtid.Data4 = -1223116157;
      *(_DWORD *)&v16.fmtid.Data4[4] = -65530063;
      v16.pid = wFormatTag;
      v17.fmtid.Data1 = 590439624;
      *(_DWORD *)&v17.fmtid.Data2 = 1283267372;
      *(_DWORD *)v17.fmtid.Data4 = 1907779772;
      *(_DWORD *)&v17.fmtid.Data4[4] = 1730509416;
      v17.pid = wFormatTag;
      GetHostFromEndpointCache(v15, &v17, &v16, a3, a4);
    }
  }
  if ( !*a3 )
  {
    GetHostUsingEndpointUtility(a1, a2, v19 == 1, a3, a4);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v14);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v15);
}
