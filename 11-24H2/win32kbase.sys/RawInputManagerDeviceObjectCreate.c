/*
 * XREFs of RawInputManagerDeviceObjectCreate
 * Callers:
 *     rimCreateDev
 * Callees:
 *     isChildPartition
 *     rimAddToObTrackList
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall RawInputManagerDeviceObjectCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PHANDLE a5)
{
  int inserted; // ebx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  bool v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  int Handle; // [rsp+28h] [rbp-28h]
  int v17; // [rsp+30h] [rbp-20h]
  int v18; // [rsp+38h] [rbp-18h]
  PVOID Object; // [rsp+68h] [rbp+18h] BYREF

  Object = 0LL;
  LOBYTE(a4) = 1;
  v18 = 0;
  LOBYTE(a1) = 1;
  v17 = 0;
  Handle = 2424;
  inserted = ObCreateObject(a1, ExRawInputManagerObjectType, 0LL, a4, 0LL, Handle, v17, v18, &Object);
  if ( inserted >= 0 )
  {
    *(_DWORD *)Object = W32GetCurrentWin32kSessionId();
    *((_DWORD *)Object + 1) = 2;
    v6 = (char *)Object + 16;
    *((_QWORD *)Object + 3) = (char *)Object + 16;
    *v6 = v6;
    v7 = (char *)Object + 192;
    *((_QWORD *)Object + 25) = (char *)Object + 192;
    *v7 = v7;
    v8 = (char *)Object + 176;
    *((_QWORD *)Object + 23) = (char *)Object + 176;
    *v8 = v8;
    *((_QWORD *)Object + 4) = PsGetCurrentProcess();
    CurrentThread = KeGetCurrentThread();
    *((_QWORD *)Object + 5) = CurrentThread;
    v12 = isChildPartition((__int64)CurrentThread, v10, v11);
    *((_DWORD *)Object + 16) = v12;
    inserted = ObInsertObject(Object, 0LL, 3u, 0, 0LL, a5);
    if ( inserted >= 0 )
    {
      rimAddToObTrackList((__int64)Object, v13, v14);
    }
  }
  return (unsigned int)inserted;
}
