/*
 * XREFs of ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ?DIBtoDIBV5@@YAPEAUBITMAPV5HEADER@@REAUtagBITMAPINFOHEADER@@K@Z
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?SizeOfDib@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?xxxBMPtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z
 *     _ConvertMemHandle
 *     Feature_2204870969__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoRip
 *     xxxGetClipboardData
 */

__int64 __fastcall xxxGetDummyDibV5(struct tagWINDOWSTATION *a1, struct tagGETCLIPBDATA *a2)
{
  __int64 v2; // rdi
  struct tagCLIP *ClipFormat; // rax
  void *ClipboardData; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  struct tagBITMAPINFOHEADER *v9; // rbx
  struct tagCLIP *v10; // rax
  __int64 v11; // rcx
  Gre::Base *v12; // rbp
  void *v13; // rbx
  unsigned int v15; // edi
  __int64 v16; // r8
  struct tagCLIP *v17; // rax
  __int64 v18; // rdx
  struct tagCLIP *v19; // rbx
  __int64 v20; // rax

  v2 = 0LL;
  ClipFormat = FindClipFormat(a1, 8u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) != 2LL )
    {
      ClipboardData = xxxGetClipboardData((struct tagTHREADINFO **)a1, 8LL, (__int64)a2);
      if ( ClipboardData )
      {
        LOBYTE(v7) = 6;
        v8 = HMValidateHandleNoRip((__int64)ClipboardData, v7);
        if ( v8 )
        {
          v9 = (struct tagBITMAPINFOHEADER *)DIBtoDIBV5(
                                               (struct tagBITMAPINFOHEADER *volatile)(v8 + 20),
                                               *(_DWORD *)(v8 + 16));
          if ( v9 )
          {
            goto LABEL_13;
          }
        }
      }
    }
  }
  v10 = FindClipFormat(a1, 2u, 1);
  if ( v10 )
  {
    if ( *((_QWORD *)v10 + 1) != 2LL )
    {
      v12 = (Gre::Base *)xxxGetClipboardData((struct tagTHREADINFO **)a1, 2LL, (__int64)a2);
      if ( v12 )
      {
        v13 = 0LL;
        if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11) + 21056) + 7004LL) & 1) != 0 )
        {
          v13 = xxxGetClipboardData((struct tagTHREADINFO **)a1, 9LL, (__int64)a2);
          if ( !v13 )
          {
            return 0LL;
          }
        }
        v9 = xxxBMPtoDIBV5(v12, (__int64)v13);
        if ( v9 )
        {
LABEL_13:
          v15 = SizeOfDib(v9);
          if ( (unsigned int)Feature_2204870969__private_IsEnabledDeviceUsageNoInline() && !v15 )
          {
            Win32FreePool(v9);
            return 0LL;
          }
          v2 = ConvertMemHandle(v9, v15, v16);
          Win32FreePool(v9);
          if ( v2 )
          {
            v17 = FindClipFormat(a1, 0x11u, 1);
            v19 = v17;
            if ( v17 )
            {
              UT_FreeCBFormat(v17);
              *((_QWORD *)v19 + 1) = v2;
              *(_DWORD *)a2 = 17;
            }
            else
            {
              LOBYTE(v18) = 6;
              v20 = HMValidateHandleNoRip(v2, v18);
              if ( v20 )
              {
                HMUnlockDestroyObject(v20);
              }
              return 0LL;
            }
          }
        }
      }
    }
  }
  return v2;
}
