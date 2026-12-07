/*
 * XREFs of RawInputManagerInputObserverObjectCreate
 * Callers:
 *     rimObsAddInputObserver
 * Callees:
 *     Feature_2900592952__private_IsEnabledDeviceUsageNoInline
 *     rimAddToObTrackList
 *     rimObsReadMaxQueueSize
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall RawInputManagerInputObserverObjectCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PHANDLE a5)
{
  int inserted; // ebx
  int CurrentWin32kSessionId; // eax
  PVOID v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 CurrentProcess; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int Handle; // [rsp+28h] [rbp-28h]
  int v20; // [rsp+30h] [rbp-20h]
  int v21; // [rsp+38h] [rbp-18h]
  PVOID Object; // [rsp+68h] [rbp+18h] BYREF

  Object = 0LL;
  v21 = 0;
  v20 = 0;
  Handle = 192;
  inserted = ObCreateObject(a1, ExRawInputManagerObjectType, 0LL, a4, 0LL, Handle, v20, v21, &Object);
  if ( inserted >= 0 )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    v7 = Object;
    *(_DWORD *)Object = CurrentWin32kSessionId;
    *((_DWORD *)Object + 1) = 3;
    v8 = (char *)Object + 16;
    *((_QWORD *)Object + 3) = (char *)Object + 16;
    *v8 = v8;
    CurrentProcess = PsGetCurrentProcess(v7, v9, v10, v11);
    *((_QWORD *)Object + 4) = CurrentProcess;
    if ( (unsigned int)Feature_2900592952__private_IsEnabledDeviceUsageNoInline() )
    {
      ObfReferenceObject(*((PVOID *)Object + 4));
    }
    *((_QWORD *)Object + 5) = KeGetCurrentThread();
    v13 = (char *)Object + 128;
    *((_QWORD *)Object + 17) = (char *)Object + 128;
    *v13 = v13;
    v14 = (char *)Object + 144;
    *((_QWORD *)Object + 19) = (char *)Object + 144;
    *v14 = v14;
    *((_DWORD *)Object + 40) = 0;
    *((_DWORD *)Object + 41) = 0;
    *((_DWORD *)Object + 42) = rimObsReadMaxQueueSize();
    v15 = Object;
    *((_QWORD *)Object + 22) = 0LL;
    v15[23] = 0LL;
    inserted = ObInsertObject(Object, 0LL, 3u, 0, 0LL, a5);
    if ( inserted < 0 )
    {
      if ( (unsigned int)Feature_2900592952__private_IsEnabledDeviceUsageNoInline() )
      {
        ObfDereferenceObject(*((PVOID *)Object + 4));
      }
    }
    else
    {
      rimAddToObTrackList((__int64)Object, v16, v17);
    }
  }
  return (unsigned int)inserted;
}
