/*
 * XREFs of TcpipProcessorAddCallback @ 0x140143A10
 * Callers:
 *     <none>
 * Callees:
 *     InetStackProcessorAddHandler @ 0x1401457B0 (InetStackProcessorAddHandler.c)
 *     TcpProcessorAddHandler @ 0x14014C814 (TcpProcessorAddHandler.c)
 *     NlProcessorAddRemoveHandler @ 0x140176FC4 (NlProcessorAddRemoveHandler.c)
 *     FlProcessorAddHandler @ 0x140199B4C (FlProcessorAddHandler.c)
 */

int __fastcall TcpipProcessorAddCallback(__int64 a1, unsigned int *a2, int *a3)
{
  _UNKNOWN **v3; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG ActiveProcessorCount; // eax
  unsigned int v9; // esi
  ULONG v10; // ebp
  unsigned int v11; // r14d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v3 = &retaddr;
  if ( *a3 >= 0 || *a2 )
  {
    KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
    if ( byte_14022D550 )
    {
      *a3 = 0;
LABEL_21:
      LODWORD(v3) = KeReleaseMutex(&Mutex, 0);
      return (int)v3;
    }
    v6 = *a2;
    switch ( (_DWORD)v6 )
    {
      case 0:
        dword_14022D558 = a2[1] + 1;
        v16 = ((__int64 (*)(void))FlProcessorAddHandler)();
        *a3 = v16;
        if ( v16 >= 0 )
        {
          v17 = NlProcessorAddRemoveHandler(a2[1], *a2);
          *a3 = v17;
          if ( v17 >= 0 )
          {
            v18 = InetStackProcessorAddHandler(a2[1], *a2);
            *a3 = v18;
            if ( v18 >= 0 )
              *a3 = TcpProcessorAddHandler(a2[1], *a2);
          }
        }
        goto LABEL_21;
      case 1:
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v9 = dword_14022D558;
        v10 = ActiveProcessorCount;
        if ( dword_14022D558 < ActiveProcessorCount )
        {
          do
          {
            v11 = v9 + 1;
            dword_14022D558 = v9 + 1;
            v12 = FlProcessorAddHandler(v9, 0LL);
            *a3 = v12;
            if ( v12 < 0 )
              break;
            v13 = NlProcessorAddRemoveHandler(v9, 0LL);
            *a3 = v13;
            if ( v13 < 0 )
              break;
            v14 = InetStackProcessorAddHandler(v9, 0LL);
            *a3 = v14;
            if ( v14 < 0 )
              break;
            v15 = TcpProcessorAddHandler(v9, 0LL);
            *a3 = v15;
            if ( v15 < 0 )
              break;
            FlProcessorAddHandler(v9, 1LL);
            NlProcessorAddRemoveHandler(v9, 1LL);
            InetStackProcessorAddHandler(v9, 1LL);
            TcpProcessorAddHandler(v9++, 1LL);
          }
          while ( v11 < v10 );
        }
        v6 = *a2;
        v7 = a2[1];
        break;
      case 2:
        v7 = a2[1];
        dword_14022D558 = a2[1];
        break;
      default:
        goto LABEL_21;
    }
    FlProcessorAddHandler(v7, v6);
    NlProcessorAddRemoveHandler(a2[1], *a2);
    InetStackProcessorAddHandler(a2[1], *a2);
    TcpProcessorAddHandler(a2[1], *a2);
    goto LABEL_21;
  }
  return (int)v3;
}
