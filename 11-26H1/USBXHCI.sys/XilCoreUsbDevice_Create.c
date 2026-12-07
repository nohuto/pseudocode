/*
 * XREFs of XilCoreUsbDevice_Create
 * Callers:
 *     XilUsbDevice_Create
 * Callees:
 *     WPP_RECORDER_SF_q
 *     XilCommonBuffer_AcquireBufferEx
 *     XilCoreUsbDevice_FreeResources
 */

__int64 __fastcall XilCoreUsbDevice_Create(__int64 a1, char a2, __int64 a3, int a4)
{
  __int64 v7; // rax
  _KEVENT *v8; // rbp
  __int64 v9; // r14
  unsigned int *v10; // rax
  unsigned int *v11; // rax
  USHORT v13; // r9

  *(_QWORD *)a3 = a1;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(a3 + 16) = a2;
  v7 = *(_QWORD *)(a1 + 8);
  v8 = *(_KEVENT **)(v7 + 120);
  v9 = *(_QWORD *)(v7 + 88);
  v10 = XilCommonBuffer_AcquireBufferEx(
          v8,
          (*(_DWORD *)(v9 + 104) & 4) != 0 ? 2048 : 1024,
          (void **)a3,
          0x31766544u,
          a4);
  *(_QWORD *)(a3 + 24) = v10;
  if ( v10 )
  {
    v11 = XilCommonBuffer_AcquireBufferEx(
            v8,
            (*(_DWORD *)(v9 + 104) & 4) != 0 ? 2112 : 1056,
            (void **)a3,
            0x32766544u,
            (unsigned int)(a2 != 0) + 1);
    *(_QWORD *)(a3 + 32) = v11;
    if ( v11 )
    {
      return 0LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 11;
      goto LABEL_9;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = 10;
LABEL_9:
    WPP_RECORDER_SF_q(
      *(PVOID *)(*(_QWORD *)(a3 + 8) + 72LL),
      2u,
      0xCu,
      v13,
      (LPGUID)&WPP_f8e75bf2f10b39d5032be5307a2d772a_Traceguids,
      a1);
  }
  XilCoreUsbDevice_FreeResources((_QWORD *)a3);
  return 3221225626LL;
}
