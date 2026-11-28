/*
 * XREFs of NetioEtwTraceNblOobInfo @ 0x140039AB4
 * Callers:
 *     FlpSendPacketsHelper @ 0x140006990 (FlpSendPacketsHelper.c)
 *     FlpNdisSendNbls @ 0x140007DD0 (FlpNdisSendNbls.c)
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     McTemplateK0pqpppppppp_EtwWriteTransfer @ 0x140039B34 (McTemplateK0pqpppppppp_EtwWriteTransfer.c)
 */

__int64 __fastcall NetioEtwTraceNblOobInfo(_QWORD *a1, int a2, int a3)
{
  __int64 result; // rax

  if ( (byte_1402339C9 & 0x20) != 0 )
    return McTemplateK0pqpppppppp_EtwWriteTransfer(
             (_DWORD)a1,
             a2,
             a3,
             (_DWORD)a1,
             a2,
             a1[18],
             a1[20],
             a1[22],
             a1[26],
             a1[27],
             a1[38],
             a1[40],
             a1[35]);
  return result;
}
