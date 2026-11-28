/*
 * XREFs of PopulateResponseData @ 0x1401B2B80
 * Callers:
 *     FseProcessRequestMessageCommon @ 0x1401B1EB0 (FseProcessRequestMessageCommon.c)
 *     PopulateResponseInMessageContext @ 0x1401B2C04 (PopulateResponseInMessageContext.c)
 *     FseProcessDecodedMessage @ 0x1401B6B04 (FseProcessDecodedMessage.c)
 * Callees:
 *     <none>
 */

void __fastcall PopulateResponseData(int a1, int a2, int a3, int *a4, __int64 a5)
{
  __int16 v5; // ax
  int v6; // eax

  if ( a1 == 1 )
  {
    switch ( a2 )
    {
      case 8192:
        v5 = 0;
        if ( a3 )
        {
          *(_DWORD *)a5 = a3;
          *(_QWORD *)(a5 + 8) = 0LL;
        }
        else
        {
          *(_DWORD *)a5 = *a4;
          *(_QWORD *)(a5 + 8) = *((_QWORD *)a4 + 1);
          v5 = *((_WORD *)a4 + 8);
        }
        *(_WORD *)(a5 + 16) = v5;
        break;
      case 8194:
        if ( !a3 )
          a3 = *a4;
        *(_DWORD *)a5 = a3;
        break;
      case 4352:
        v6 = 0;
        if ( a3 )
        {
          *(_DWORD *)a5 = a3;
        }
        else
        {
          *(_DWORD *)a5 = *a4;
          v6 = a4[1];
        }
        *(_DWORD *)(a5 + 4) = v6;
        break;
    }
  }
}
