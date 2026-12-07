/*
 * XREFs of ?Create@CoreMsgObject@CoreMessagingK@@SAJDPEBUObjectImplVtbl@2@PEAPEAU12@PEAPEAX@Z
 * Callers:
 *     ?CreatePort@ServerPorts@CoreMessagingK@@SAJDQEAXPEBGPEAPEAX@Z
 *     ?OpenConnection@ServerPorts@CoreMessagingK@@SAJDPEBUtagMsgRoutingInfo@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     W32GetCurrentWin32kSessionId
 */

int __fastcall CoreMessagingK::CoreMsgObject::Create(char a1, __int64 (**a2)(void), PVOID *a3, void **a4)
{
  __int64 (*v5)(void); // rax
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // r9
  int result; // eax
  int Handle; // [rsp+28h] [rbp-58h]
  int v14; // [rsp+30h] [rbp-50h]
  int v15; // [rsp+38h] [rbp-48h]
  _DWORD v16[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+6Ch] [rbp-14h]
  __int128 v21; // [rsp+70h] [rbp-10h]
  PVOID Object; // [rsp+A8h] [rbp+28h] BYREF

  *a4 = 0LL;
  v5 = *a2;
  v16[1] = 0;
  v20 = 0;
  Object = 0LL;
  *a3 = 0LL;
  v9 = v5();
  v17 = 0LL;
  v16[0] = 48;
  v10 = v9 + 8;
  LOBYTE(v11) = a1;
  v18 = 0LL;
  v15 = 0;
  v14 = 0;
  v19 = a1 == 0 ? 0x200 : 0;
  v21 = 0LL;
  Handle = v9 + 8;
  result = ObCreateObject(0LL, ExCoreMessagingObjectType, (__int64)v16, v11, 0LL, Handle, v14, v15, &Object);
  if ( result >= 0 )
  {
    memset(Object, 0, v10);
    *(_DWORD *)Object = W32GetCurrentWin32kSessionId();
    *((_QWORD *)Object + 1) = a2;
    result = ObInsertObject(Object, 0LL, 0x10000000u, 0, 0LL, a4);
    if ( result >= 0 )
    {
      *a3 = Object;
      return 0;
    }
  }
  return result;
}
