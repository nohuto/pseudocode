/*
 * XREFs of ?StringToCLSID@@YAHPEBGPEAU_GUID@@@Z @ 0x18025C4A8
 * Callers:
 *     ?GetTsfImeCapabilities@input_profile_settings@@YA_NAEAVCMyRegKey@@PEAKPEAU_GUID@@@Z @ 0x180263338 (-GetTsfImeCapabilities@input_profile_settings@@YA_NAEAVCMyRegKey@@PEAKPEAU_GUID@@@Z.c)
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z @ 0x180264BD8 (-Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z.c)
 * Callees:
 *     ?HexStringToDword@@YAHAEAPEBGAEAKHG@Z @ 0x18025C268 (-HexStringToDword@@YAHAEAPEBGAEAKHG@Z.c)
 */

__int64 __fastcall StringToCLSID(const unsigned __int16 *a1, struct _GUID *a2)
{
  unsigned int v2; // ebx
  bool v4; // zf
  unsigned __int16 v5; // r9
  int v6; // r8d
  unsigned __int16 v7; // r9
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  unsigned __int16 v11; // r9
  int v12; // r8d
  unsigned __int16 v13; // r9
  int v14; // r8d
  unsigned __int16 v15; // r9
  int v16; // r8d
  unsigned __int16 v17; // r9
  int v18; // r8d
  unsigned int v20; // [rsp+30h] [rbp+10h] BYREF
  unsigned __int16 *v21; // [rsp+40h] [rbp+20h] BYREF

  v2 = 0;
  v4 = *a1 == 123;
  v20 = 0;
  if ( !v4 )
    return 0LL;
  v21 = (unsigned __int16 *)(a1 + 1);
  if ( !(unsigned int)HexStringToDword(&v21, &a2->Data1, 8, 0x2Du) )
    return 0LL;
  if ( !(unsigned int)HexStringToDword(&v21, &v20, 4, v5) )
    return 0LL;
  a2->Data2 = v20;
  if ( !(unsigned int)HexStringToDword(&v21, &v20, v6, v7) )
    return 0LL;
  a2->Data3 = v20;
  if ( !(unsigned int)HexStringToDword(&v21, &v20, 2, 0) )
    return 0LL;
  a2->Data4[0] = v20;
  if ( !(unsigned int)HexStringToDword(&v21, &v20, v8, 0x2Du) )
    return 0LL;
  a2->Data4[1] = v20;
  if ( !(unsigned int)HexStringToDword(&v21, &v20, v9, 0) )
    return 0LL;
  a2->Data4[2] = v20;
  if ( !(unsigned int)HexStringToDword(&v21, &v20, v10, v11) )
    return 0LL;
  a2->Data4[3] = v20;
  if ( !(unsigned int)HexStringToDword(&v21, &v20, v12, v13) )
    return 0LL;
  a2->Data4[4] = v20;
  if ( !(unsigned int)HexStringToDword(&v21, &v20, v14, v15) )
    return 0LL;
  a2->Data4[5] = v20;
  if ( !(unsigned int)HexStringToDword(&v21, &v20, v16, v17) )
    return 0LL;
  a2->Data4[6] = v20;
  if ( !(unsigned int)HexStringToDword(&v21, &v20, v18, 0x7Du) )
    return 0LL;
  a2->Data4[7] = v20;
  LOBYTE(v2) = *v21 == 0;
  return v2;
}
