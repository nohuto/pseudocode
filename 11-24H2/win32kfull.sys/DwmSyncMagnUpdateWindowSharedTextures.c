/*
 * XREFs of DwmSyncMagnUpdateWindowSharedTextures
 * Callers:
 *     MagGetLensContextInformation
 * Callees:
 *     ?DwmSyncLPCAllowed@@YAJXZ
 *     memset_0
 */

__int64 __fastcall DwmSyncMagnUpdateWindowSharedTextures(
        PVOID Object,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  int v12; // edi
  __int128 v13; // xmm1
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  __int64 v18; // rdx
  PVOID v19; // [rsp+48h] [rbp-59h] BYREF
  __int64 v20; // [rsp+50h] [rbp-51h] BYREF
  int v21; // [rsp+58h] [rbp-49h] BYREF
  __int16 v22; // [rsp+5Ch] [rbp-45h]
  int v23; // [rsp+80h] [rbp-21h]
  int v24; // [rsp+84h] [rbp-1Dh]
  __int128 v25; // [rsp+88h] [rbp-19h]
  __int128 v26; // [rsp+98h] [rbp-9h]
  __int64 v27; // [rsp+A8h] [rbp+7h]
  __int64 v28; // [rsp+B0h] [rbp+Fh]
  __int64 v29; // [rsp+B8h] [rbp+17h]
  __int64 v30; // [rsp+C0h] [rbp+1Fh]

  v12 = -1073741823;
  if ( Object )
  {
    v12 = DwmSyncLPCAllowed();
    if ( v12 >= 0 )
    {
      memset_0(&v21, 0, 0x70uLL);
      v21 = 7340104;
      v22 = 0x8000;
      v24 = a7;
      v30 = a6;
      v23 = 1073741937;
      v28 = a3;
      v29 = a4;
      v13 = a5[1];
      v25 = *a5;
      v27 = *((_QWORD *)a5 + 4);
      v26 = v13;
      EtwUpdateEvent(0LL, 1073741937LL);
      v20 = 112LL;
      v14 = LpcSendWaitReceivePort((__int64)Object, 0x20000LL, (__int64)&v21, (__int64)&v21, (__int64)&v20, 0LL);
      v12 = v14;
      if ( v14 >= 0 )
      {
        if ( v14 == 192 || v14 == 258 || (unsigned __int8)v22 != 2 )
        {
          v12 = -1073741823;
        }
        else
        {
          v15 = v24;
          *(_DWORD *)a8 = v24;
          if ( v15 < 0 )
          {
            *(_DWORD *)(a8 + 4) = 0;
            *(_DWORD *)(a8 + 8) = 0;
          }
          else
          {
            v16 = v25;
            *(_DWORD *)(a8 + 4) = v26;
            *(_QWORD *)(a8 + 12) = *(_QWORD *)((char *)&v26 + 4);
            *(_DWORD *)(a8 + 20) = HIDWORD(v26);
            *(_DWORD *)(a8 + 8) = v16;
            if ( v16 )
            {
              v18 = *(_QWORD *)((char *)&v25 + 4);
              *(_DWORD *)(a8 + 36) = HIDWORD(v25);
              if ( (int)ObDuplicateObject(a2, v18, 0LL) >= 0 )
              {
                v19 = 0LL;
                ObReferenceObjectByHandle(0LL, 4u, MmSectionObjectType, 0, &v19, 0LL);
                *(_QWORD *)(a8 + 40) = v19;
                ZwClose(0LL);
              }
            }
            else
            {
              *(_QWORD *)(a8 + 40) = 0LL;
              *(_DWORD *)(a8 + 36) = 0;
            }
            v12 = 0;
          }
        }
      }
    }
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v12;
}
