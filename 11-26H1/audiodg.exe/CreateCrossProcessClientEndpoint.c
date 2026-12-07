/*
 * XREFs of CreateCrossProcessClientEndpoint
 * Callers:
 *     ?RuntimeClassInitialize@CBridgeToRenderGraph@@QEAAJPEAUIDeviceGraphObjectCache@@PEAUICrossProcessMemory@@PEAUSYSTEM_AUDIO_STREAM@@KII@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall CreateCrossProcessClientEndpoint(unsigned __int8 *Buf1, _OWORD *a2, int a3, __int64 a4, __int64 a5)
{
  void **v6; // rbx
  unsigned int v9; // ebx
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD); // rax
  int v12; // eax
  char *v13; // [rsp+28h] [rbp-B0h]
  int v14; // [rsp+30h] [rbp-A8h]
  int v15; // [rsp+38h] [rbp-A0h]
  int v16; // [rsp+40h] [rbp-98h]
  int v17; // [rsp+48h] [rbp-90h]
  int v18; // [rsp+50h] [rbp-88h]
  int v19; // [rsp+58h] [rbp-80h]
  int v20; // [rsp+60h] [rbp-78h]
  int v21; // [rsp+68h] [rbp-70h]
  int v22; // [rsp+70h] [rbp-68h]
  int v23; // [rsp+78h] [rbp-60h]
  int v24; // [rsp+80h] [rbp-58h]
  _OWORD v25[4]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v6 = (void **)&unk_1400BF2A0;
  while ( memcmp_0(Buf1, v6, 0x10uLL) || a3 != *((_DWORD *)v6 + 4) )
  {
    v6 += 4;
    if ( v6 == &HandleSendReceiveClient::`vftable' )
    {
      v24 = a3;
      v23 = Buf1[15];
      v22 = Buf1[14];
      v21 = Buf1[13];
      v20 = Buf1[12];
      v19 = Buf1[11];
      v18 = Buf1[10];
      v17 = Buf1[9];
      v9 = -2147418113;
      v16 = Buf1[8];
      v15 = *((unsigned __int16 *)Buf1 + 3);
      v14 = *((unsigned __int16 *)Buf1 + 2);
      LODWORD(v13) = *(_DWORD *)Buf1;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x7C,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\crossprocessendpointcreation.cpp",
        (const char *)0x8000FFFFLL,
        (int)"CrossProcessClientEndpoint factory not found for {%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}(v%d)",
        v13,
        v14,
        v15,
        v16,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24);
      return v9;
    }
  }
  v11 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v6[3];
  v25[0] = *a2;
  v12 = v11(v25, &GUID_30a99515_1527_4451_af9f_00c5f0234daf, a5);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\crossprocessendpointcreation.cpp",
      (const char *)(unsigned int)v12);
    return v9;
  }
  return 0LL;
}
