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
  __int64 ClipboardData; // rdi
  struct tagCLIP *ClipFormat; // rax
  void *result; // rax
  struct tagCLIP *v7; // rax
  Gre::Base *v8; // r15
  __int64 v9; // rbx
  unsigned int v10; // ebp
  struct tagBITMAPINFOHEADER *v11; // rax
  struct tagBITMAPINFOHEADER *v12; // rdi
  __int64 v13; // r8
  struct tagCLIP *v14; // rax
  __int64 v15; // rdx
  struct tagCLIP *v16; // rdi
  __int64 v17; // rax
  unsigned int v18; // [rsp+50h] [rbp+18h] BYREF

  ClipboardData = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 7004LL) & 1) != 0 )
  {
    ClipboardData = xxxGetClipboardData(a1, 9u);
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
      result = (void *)xxxGetClipboardData(a1, 0x11u);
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
  v8 = (Gre::Base *)xxxGetClipboardData(a1, 2u);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = 0LL;
  v10 = 0;
  v18 = 0;
  if ( (unsigned int)Feature_1321969976__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = xxxBMPtoDIB(v8, ClipboardData, &v18);
    v10 = v18;
  }
  else
  {
    v11 = xxxBMPtoDIB(v8, ClipboardData, 0LL);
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
    v9 = ConvertMemHandle(v12, v10, v13);
    Win32FreePool(v12);
    if ( v9 )
    {
      v14 = FindClipFormat(a1, 8u, 1);
      v16 = v14;
      if ( v14 )
      {
        UT_FreeCBFormat(v14);
        *((_QWORD *)v16 + 1) = v9;
        *(_DWORD *)a2 = 8;
      }
      else
      {
        LOBYTE(v15) = 6;
        v17 = HMValidateHandleNoRip(v9, v15);
        if ( v17 )
        {
          HMUnlockDestroyObject(v17);
        }
        return 0LL;
      }
    }
  }
  return (void *)v9;
}
