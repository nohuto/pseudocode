/*
 * XREFs of NtDCompositionGetFrameLegacyTokens
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     _guard_dispatch_icall
 *     memmove
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetFrameLegacyTokens(
        volatile void *Source,
        volatile void *Destination,
        volatile void *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _ERESOURCE *v17; // rbx
  __int64 DCompSessionState; // rsi
  _ERESOURCE *v19; // r14
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  signed int v24; // [rsp+30h] [rbp-68h]
  int v25; // [rsp+34h] [rbp-64h] BYREF
  int v26; // [rsp+38h] [rbp-60h] BYREF
  void *v27; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-50h] BYREF
  __int64 v29; // [rsp+50h] [rbp-48h] BYREF
  __int64 v30; // [rsp+58h] [rbp-40h] BYREF
  __int64 v31; // [rsp+60h] [rbp-38h]
  void *Src; // [rsp+68h] [rbp-30h] BYREF
  size_t Size; // [rsp+A0h] [rbp+8h] BYREF
  volatile void *v34; // [rsp+A8h] [rbp+10h]
  volatile void *v35; // [rsp+B0h] [rbp+18h]
  int Sourcea; // [rsp+B8h] [rbp+20h] BYREF

  v35 = a3;
  v34 = Destination;
  Sourcea = 0;
  v25 = 0;
  v31 = 0LL;
  if ( Source )
  {
    v30 = 0LL;
    RtlCopyFromUser(&v30, Source, 8uLL);
    v31 = v30;
    Source = v30 == 0 ? (volatile void *)0xC000000DLL : 0LL;
    v24 = v30 == 0 ? 0xC000000D : 0;
  }
  else
  {
    v24 = -1073741811;
  }
  if ( v24 >= 0 )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(Source, Destination) + 58040);
    if ( PsGetCurrentProcess(v7, v6, v8, v9) == v5 )
    {
      KeEnterCriticalRegion();
      v10 = 0LL;
      v11 = 0LL;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
      if ( CurrentProcessWin32Process )
      {
        v15 = -*(_QWORD *)CurrentProcessWin32Process;
        v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        v16 = v14 & CurrentProcessWin32Process;
        if ( v16 )
        {
          v11 = *(_QWORD *)(v16 + 256);
        }
      }
      if ( v11 )
      {
        v17 = *(_ERESOURCE **)(v11 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v17, 1u);
        v10 = *(_QWORD *)(v11 + 24);
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v11 + 32));
        KeLeaveCriticalRegion();
      }
      if ( v10 )
      {
        goto LABEL_18;
      }
      DCompSessionState = W32GetDCompSessionState(v15, v14);
      v19 = *(_ERESOURCE **)(DCompSessionState + 32);
      if ( v19 )
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v19, 1u);
        v10 = *(_QWORD *)(DCompSessionState + 16);
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(DCompSessionState + 32));
        KeLeaveCriticalRegion();
      }
      if ( v10 )
      {
LABEL_18:
        v29 = 0LL;
        v20 = -1073741275;
        v21 = *(_QWORD *)(v10 + 192);
        if ( v21 )
        {
          v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, v31, &v29);
        }
        v24 = v20;
        if ( v20 >= 0 )
        {
          v27 = 0LL;
          v28 = 0LL;
          v24 = (*(__int64 (__fastcall **)(_QWORD, void **, unsigned __int64 *))(**(_QWORD **)(v10 + 296) + 64LL))(
                  *(_QWORD *)(v10 + 296),
                  &v27,
                  &v28);
          if ( v24 >= 0 )
          {
            do
            {
              Src = 0LL;
              LODWORD(Size) = 0;
              v26 = 0;
              v22 = (*(unsigned __int8 (__fastcall **)(__int64, void **, size_t *, int *))(*(_QWORD *)v29 + 40LL))(
                      v29,
                      &Src,
                      &Size,
                      &v26);
              v25 = (unsigned __int8)v22;
              if ( (_DWORD)Size )
              {
                memmove(v27, Src, (unsigned int)Size);
                v27 = (char *)v27 + (unsigned int)Size;
                v28 -= (unsigned int)Size;
                Sourcea += v26;
                v22 = v25;
              }
            }
            while ( v22 && v28 >= 0x800 );
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
        {
          DirectComposition::CConnection::`scalar deleting destructor'((char **)v10);
        }
      }
      else
      {
        v24 = -1073741790;
      }
      KeLeaveCriticalRegion();
    }
    else
    {
      v24 = -1073741790;
    }
  }
  RtlCopyToUser(Destination, &Sourcea, 4uLL);
  RtlCopyToUser(a3, &v25, 4uLL);
  return (unsigned int)v24;
}
