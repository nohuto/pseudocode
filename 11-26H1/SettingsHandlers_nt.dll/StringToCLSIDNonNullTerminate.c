/*
 * XREFs of ?StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z
 * Callers:
 *     ?ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z
 *     ?ParseItemString@@YAPEAV?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z
 * Callees:
 *     ?HexStringToDword@@YAHAEAPEBGAEAKHG@Z
 */

unsigned __int16 *__fastcall StringToCLSIDNonNullTerminate(const unsigned __int16 *a1, struct _GUID *a2)
{
  bool v2; // zf
  int v4; // r9d
  int v5; // r8d
  unsigned __int16 v6; // r9
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  unsigned __int16 v10; // r9
  int v11; // r8d
  unsigned __int16 v12; // r9
  int v13; // r8d
  unsigned __int16 v14; // r9
  int v15; // r8d
  unsigned __int16 v16; // r9
  int v17; // r8d
  unsigned int v19; // [rsp+30h] [rbp+10h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp+20h] BYREF

  v2 = *a1 == 123;
  v19 = 0;
  if ( !v2 )
  {
    return 0LL;
  }
  v20 = (unsigned __int16 *)(a1 + 1);
  if ( !(unsigned int)HexStringToDword(&v20, &a2->Data1, 8, 0x2Du) )
  {
    return 0LL;
  }
  if ( !(unsigned int)HexStringToDword(&v20, &v19, v4 - 41, v4) )
  {
    return 0LL;
  }
  a2->Data2 = v19;
  if ( !(unsigned int)HexStringToDword(&v20, &v19, v5, v6) )
  {
    return 0LL;
  }
  a2->Data3 = v19;
  if ( !(unsigned int)HexStringToDword(&v20, &v19, 2, 0) )
  {
    return 0LL;
  }
  a2->Data4[0] = v19;
  if ( !(unsigned int)HexStringToDword(&v20, &v19, v7, (unsigned __int16)v7 + 43) )
  {
    return 0LL;
  }
  a2->Data4[1] = v19;
  if ( !(unsigned int)HexStringToDword(&v20, &v19, v8, 0) )
  {
    return 0LL;
  }
  a2->Data4[2] = v19;
  if ( !(unsigned int)HexStringToDword(&v20, &v19, v9, v10) )
  {
    return 0LL;
  }
  a2->Data4[3] = v19;
  if ( !(unsigned int)HexStringToDword(&v20, &v19, v11, v12) )
  {
    return 0LL;
  }
  a2->Data4[4] = v19;
  if ( !(unsigned int)HexStringToDword(&v20, &v19, v13, v14) )
  {
    return 0LL;
  }
  a2->Data4[5] = v19;
  if ( !(unsigned int)HexStringToDword(&v20, &v19, v15, v16) )
  {
    return 0LL;
  }
  a2->Data4[6] = v19;
  if ( !(unsigned int)HexStringToDword(&v20, &v19, v17, (unsigned __int16)v17 + 123) )
  {
    return 0LL;
  }
  a2->Data4[7] = v19;
  return v20;
}
