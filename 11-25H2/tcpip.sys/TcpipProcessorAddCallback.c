/*
 * XREFs of TcpipProcessorAddCallback
 * Callers:
 *     <none>
 * Callees:
 *     FlProcessorAddHandler
 *     InetStackProcessorAddHandler
 *     NlProcessorAddRemoveHandler
 *     TcpProcessorAddHandler
 */

int __fastcall TcpipProcessorAddCallback(__int64 a1, unsigned int *a2, int *a3)
{
  _UNKNOWN **v3; // rax
  unsigned int v6; // edx
  unsigned int v7; // ecx
  ULONG ActiveProcessorCount; // eax
  int v9; // esi
  ULONG v10; // ebp
  unsigned int v11; // r14d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v3 = &retaddr;
  if ( *a3 >= 0 || *a2 )
  {
    KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
    if ( byte_14022D510 )
    {
      *a3 = 0;
LABEL_21:
      LODWORD(v3) = KeReleaseMutex(&Mutex, 0);
      return (int)v3;
    }
    v6 = *a2;
    switch ( *a2 )
    {
      case 0u:
        v16 = a2[1];
        dword_14022D518 = v16 + 1;
        v17 = FlProcessorAddHandler(v16, 0);
        *a3 = v17;
        if ( v17 >= 0 )
        {
          v18 = NlProcessorAddRemoveHandler(a2[1], *a2);
          *a3 = v18;
          if ( v18 >= 0 )
          {
            v19 = InetStackProcessorAddHandler(a2[1], *a2);
            *a3 = v19;
            if ( v19 >= 0 )
            {
              *a3 = TcpProcessorAddHandler(a2[1], *a2);
            }
          }
        }
        goto LABEL_21;
      case 1u:
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v9 = dword_14022D518;
        v10 = ActiveProcessorCount;
        if ( dword_14022D518 < ActiveProcessorCount )
        {
          do
          {
            v11 = v9 + 1;
            dword_14022D518 = v9 + 1;
            v12 = FlProcessorAddHandler(v9, 0);
            *a3 = v12;
            if ( v12 < 0 )
            {
              break;
            }
            v13 = NlProcessorAddRemoveHandler(v9, 0);
            *a3 = v13;
            if ( v13 < 0 )
            {
              break;
            }
            v14 = InetStackProcessorAddHandler(v9, 0);
            *a3 = v14;
            if ( v14 < 0 )
            {
              break;
            }
            v15 = TcpProcessorAddHandler(v9, 0);
            *a3 = v15;
            if ( v15 < 0 )
            {
              break;
            }
            FlProcessorAddHandler(v9, 1u);
            NlProcessorAddRemoveHandler(v9, 1u);
            InetStackProcessorAddHandler(v9, 1u);
            TcpProcessorAddHandler(v9++, 1);
          }
          while ( v11 < v10 );
        }
        v6 = *a2;
        v7 = a2[1];
        break;
      case 2u:
        v7 = a2[1];
        dword_14022D518 = v7;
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
