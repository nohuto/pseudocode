/*
 * XREFs of ?SendResponse@CAsyncFlushResponse@@UEAAJJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageToClient@CInternalMilCmdConnection@@UEAAJPEBUUCE_RDP_HEADER@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CAsyncFlushResponse::SendResponse(CAsyncFlushResponse *this, int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  HANDLE ProcessHeap; // rax
  char *v5; // rax
  char *v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, const struct UCE_RDP_HEADER *); // rax
  signed __int32 v9; // eax
  signed __int32 v10; // edi
  HANDLE v12; // rax
  _OWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 33) )
  {
    v3 = *((_QWORD *)this + 5);
    LODWORD(v13[0]) = 13;
    memset((char *)v13 + 4, 0, 20);
    DWORD2(v13[0]) = *((_DWORD *)this + 12);
    *((_BYTE *)this + 33) = 1;
    HIDWORD(v13[0]) = a2;
    ProcessHeap = GetProcessHeap();
    v5 = (char *)HeapAlloc(ProcessHeap, 0, 0x44uLL);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0x44uLL);
      *(_DWORD *)v6 = 10;
      *((_DWORD *)v6 + 1) = 68;
      *((_DWORD *)v6 + 10) = 13;
      *(_OWORD *)(v6 + 40) = v13[0];
      *((_QWORD *)v6 + 7) = *(_QWORD *)&v13[1];
      *((_DWORD *)v6 + 16) = 0;
      *((_DWORD *)v6 + 4) = *(_DWORD *)(v3 + 24);
      v7 = *(RTL_SRWLOCK **)(v3 + 56);
      v8 = (__int64 (__fastcall *)(RTL_SRWLOCK *, const struct UCE_RDP_HEADER *))*((_QWORD *)v7->Ptr + 1);
      if ( v8 == CInternalMilCmdConnection::PostMessageToClient )
      {
        v9 = CInternalMilCmdConnection::PostMessageToClient(v7, (const struct UCE_RDP_HEADER *)v6);
      }
      else
      {
        v9 = v8(v7, (const struct UCE_RDP_HEADER *)v6);
      }
      v10 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xAEu, 0LL);
      }
    }
    else
    {
      v10 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Du, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xA6u, 0LL);
      v6 = 0LL;
    }
    if ( v6 )
    {
      v12 = GetProcessHeap();
      HeapFree(v12, 0, v6);
    }
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x74u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x58u, 0LL);
    }
    return (unsigned int)v10;
  }
  return v2;
}
