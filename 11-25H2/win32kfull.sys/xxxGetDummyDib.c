/*
 * XREFs of ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?SizeOfDib@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     _ConvertMemHandle
 *     Feature_1321969976__private_IsEnabledDeviceUsageNoInline
 *     Feature_2204870969__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoRip
 *     xxxGetClipboardData
 */

void *__fastcall xxxGetDummyDib(struct tagWINDOWSTATION *a1, struct tagGETCLIPBDATA *a2)
{
  void *ClipboardData; // rdi
  struct tagCLIP *ClipFormat; // rax
  void *result; // rax
  struct tagCLIP *v7; // rax
  Gre::Base *v8; // r15
  void *v9; // rbx
  unsigned int v10; // ebp
  struct tagBITMAPINFOHEADER *v11; // rax
  struct tagBITMAPINFOHEADER *v12; // rdi
  __int64 v13; // r8
  struct tagCLIP *v14; // rax
  struct tagCLIP *v15; // rdi
  __int64 v16; // rax
  unsigned int v17; // [rsp+50h] [rbp+18h] BYREF

  ClipboardData = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 7004LL) & 1) != 0 )
  {
    ClipboardData = xxxGetClipboardData((struct tagTHREADINFO **)a1, 9u, (__int64)a2);
    if ( !ClipboardData )
    {
      return 0LL;
    }
  }
  ClipFormat = FindClipFormat(a1, 0x11u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) != 2LL )
    {
      result = xxxGetClipboardData((struct tagTHREADINFO **)a1, 0x11u, (__int64)a2);
      if ( result )
      {
        *(_DWORD *)a2 = 17;
        *((_QWORD *)a2 + 1) = ClipboardData;
        return result;
      }
    }
  }
  v7 = FindClipFormat(a1, 2u, 1);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( *((_QWORD *)v7 + 1) == 2LL )
  {
    return 0LL;
  }
  v8 = (Gre::Base *)xxxGetClipboardData((struct tagTHREADINFO **)a1, 2u, (__int64)a2);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = 0LL;
  v10 = 0;
  v17 = 0;
  if ( (unsigned int)Feature_1321969976__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = xxxBMPtoDIB(v8, (__int64)ClipboardData, &v17);
    v10 = v17;
  }
  else
  {
    v11 = xxxBMPtoDIB(v8, (__int64)ClipboardData, 0LL);
  }
  v12 = v11;
  if ( v11 )
  {
    if ( !(unsigned int)Feature_1321969976__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = SizeOfDib(v12);
    }
    if ( (unsigned int)Feature_2204870969__private_IsEnabledDeviceUsageNoInline() && !v10 )
    {
      Win32FreePool(v12);
      return 0LL;
    }
    v9 = (void *)ConvertMemHandle(v12, v10, v13);
    Win32FreePool(v12);
    if ( v9 )
    {
      v14 = FindClipFormat(a1, 8u, 1);
      v15 = v14;
      if ( v14 )
      {
        UT_FreeCBFormat(v14);
        *((_QWORD *)v15 + 1) = v9;
        *(_DWORD *)a2 = 8;
      }
      else
      {
        v16 = HMValidateHandleNoRip((__int64)v9, 6);
        if ( v16 )
        {
          HMUnlockDestroyObject(v16);
        }
        return 0LL;
      }
    }
  }
  return v9;
}
