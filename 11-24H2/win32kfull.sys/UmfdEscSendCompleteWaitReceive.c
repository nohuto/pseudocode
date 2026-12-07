/*
 * XREFs of ?UmfdEscSendCompleteWaitReceive@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?Create@UmfdTls@@CAPEAV1@XZ
 *     ?CreateUsermodeParameters@QueryAdvanceWidthsRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 *     ?CreateUsermodeParameters@QueryFontDataRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 *     ?CreateUsermodeParameters@QueryTrueTypeTableRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 *     ?GetWorkOnBehalfTicket@FontDriverDdiRequest@@QEBA_NPEAU_RTL_WORK_ON_BEHALF_TICKET@@@Z
 *     ?UmfdHostSendCompleteWaitReceive@@YAJW4FontDriverType@@@Z
 *     _guard_dispatch_icall
 *     UmfdCaptureUsermodeDdiParameters
 */

void __fastcall UmfdEscSendCompleteWaitReceive(volatile void **a1, __int64 a2)
{
  unsigned __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  struct UmfdTls *v7; // rax
  _QWORD *v8; // r13
  int *v9; // r12
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rsi
  struct UmfdTls *v19; // rdx
  QueryFontDataRequest *v20; // r15
  __int64 (__fastcall *v21)(QueryFontDataRequest *, struct UmfdTls *, void **); // rax
  int v22; // eax
  bool WorkOnBehalfTicket; // r15
  __int64 v24; // [rsp+20h] [rbp-68h] BYREF
  void *v25; // [rsp+28h] [rbp-60h]
  char *v26; // [rsp+30h] [rbp-58h]
  char *v27; // [rsp+38h] [rbp-50h]
  _QWORD *v28; // [rsp+40h] [rbp-48h]
  int v29; // [rsp+A0h] [rbp+18h]
  void *v30; // [rsp+A8h] [rbp+20h] BYREF

  CurrentThreadWin32Thread = (unsigned __int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (v5 + 8) & ((unsigned __int128)-(__int128)v5 >> 64);
  if ( v6 )
  {
    v7 = *(struct UmfdTls **)(((v5 + 8) & ((unsigned __int128)-(__int128)v5 >> 64)) + 0x138);
    if ( v7 || (v7 = UmfdTls::Create(), (*(_QWORD *)(v6 + 312) = v7) != 0LL) )
    {
      v8 = (_QWORD *)((char *)v7 + 48);
      v26 = (char *)v7 + 48;
      *((_QWORD *)v7 + 6) = 0LL;
      v28 = (_QWORD *)((char *)v7 + 40);
      *((_QWORD *)v7 + 5) = 0LL;
      v9 = (int *)((char *)v7 + 32);
      v27 = (char *)v7 + 32;
      if ( *((int *)v7 + 8) < 0 )
      {
        v10 = 0;
      }
      else
      {
        v10 = UmfdCaptureUsermodeDdiParameters((__int64)v7 + 40, v4);
      }
      if ( v10 >= 0 )
      {
        v10 = UmfdHostSendCompleteWaitReceive(*((unsigned int *)a1 + 10), v4);
        if ( v10 >= 0 )
        {
          v25 = 0LL;
          v29 = 0;
          v13 = 0LL;
          v24 = 0LL;
          v14 = (__int64 *)PsGetCurrentThreadWin32Thread(v12, v11);
          if ( v14 )
          {
            v15 = *v14;
          }
          else
          {
            v15 = 0LL;
          }
          v16 = v15 + 8;
          v17 = -v15;
          v18 = v16 & -(__int64)(v17 != 0);
          if ( v18
            && ((v19 = *(struct UmfdTls **)((v16 & -(__int64)(v17 != 0)) + 0x138)) != 0LL
             || (v19 = UmfdTls::Create(), (*(_QWORD *)(v18 + 312) = v19) != 0LL)) )
          {
            v20 = (QueryFontDataRequest *)*((_QWORD *)v19 + 3);
            if ( v20 )
            {
              v30 = 0LL;
              v21 = *(__int64 (__fastcall **)(QueryFontDataRequest *, struct UmfdTls *, void **))(*(_QWORD *)v20 + 32LL);
              if ( v21 == QueryFontDataRequest::CreateUsermodeParameters )
              {
                v22 = QueryFontDataRequest::CreateUsermodeParameters(v20, v19, &v30);
              }
              else if ( (char *)v21 == (char *)QueryAdvanceWidthsRequest::CreateUsermodeParameters )
              {
                v22 = QueryAdvanceWidthsRequest::CreateUsermodeParameters(v20, (UmfdUMBuffer **)v19, &v30);
              }
              else if ( (char *)v21 == (char *)QueryTrueTypeTableRequest::CreateUsermodeParameters )
              {
                v22 = QueryTrueTypeTableRequest::CreateUsermodeParameters(v20, (UmfdUMBuffer **)v19, &v30);
              }
              else
              {
                v22 = v21(v20, v19, &v30);
              }
              v10 = v22;
              if ( v22 < 0 )
              {
                WorkOnBehalfTicket = 0;
              }
              else
              {
                v25 = v30;
                v29 = *((_DWORD *)v20 + 2);
                WorkOnBehalfTicket = FontDriverDdiRequest::GetWorkOnBehalfTicket(
                                       v20,
                                       (struct _RTL_WORK_ON_BEHALF_TICKET *)&v24);
                v13 = v24;
              }
              if ( v10 >= 0 )
              {
                ProbeForWrite(a1[1], 8uLL, 4u);
                ProbeForWrite(a1[2], 4uLL, 4u);
                ProbeForWrite(a1[4], 1uLL, 1u);
                *(_QWORD *)a1[1] = v25;
                *(_DWORD *)a1[2] = v29;
                *(_BYTE *)a1[4] = WorkOnBehalfTicket;
                if ( WorkOnBehalfTicket )
                {
                  ProbeForWrite(a1[3], 8uLL, 4u);
                  *(_QWORD *)a1[3] = v13;
                }
                goto LABEL_23;
              }
            }
            else
            {
              v10 = -1073740032;
            }
          }
          else
          {
            v10 = -1073741801;
          }
        }
      }
      *v8 = 0LL;
      *v28 = 0LL;
LABEL_23:
      *((_DWORD *)a1 + 2) = v10;
      *v9 = v10;
      return;
    }
  }
  *((_DWORD *)a1 + 2) = -1073741801;
}
