/*
 * XREFs of ?DisplayDiagRecordActiveTopology@@YAXPEAUUSER_DETECTED_BLACK_SCREEN_REPORT@@@Z
 * Callers:
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     DrvGetDisplayConfigBufferSizesInternal
 *     DrvQueryDisplayConfigInternal
 *     GreDeleteFastMutex
 */

void __fastcall DisplayDiagRecordActiveTopology(struct USER_DETECTED_BLACK_SCREEN_REPORT *a1)
{
  int DisplayConfigBufferSizesInternal; // eax
  __int64 v3; // rax
  void *v4; // rax
  char *v5; // rbx
  int v6; // eax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  DisplayConfigBufferSizesInternal = DrvGetDisplayConfigBufferSizesInternal(2u, &v7);
  *((_DWORD *)a1 + 4) = DisplayConfigBufferSizesInternal;
  if ( DisplayConfigBufferSizesInternal >= 0 )
  {
    v3 = v7;
    *((_DWORD *)a1 + 5) = v7;
    if ( (_DWORD)v3 && (v4 = (void *)Win32AllocPoolZInitImpl(256LL, 216 * v3, 1768190805LL), (v5 = (char *)v4) != 0LL) )
    {
      v6 = DrvQueryDisplayConfigInternal(2u, &v7, v4, 0LL);
      *((_DWORD *)a1 + 4) = v6;
      if ( v6 >= 0 )
      {
        *((_QWORD *)a1 + 3) = v5;
        v5 = 0LL;
      }
      if ( v5 )
      {
        GreDeleteFastMutex(v5);
      }
    }
    else
    {
      *((_DWORD *)a1 + 4) = 14;
    }
  }
}
