/*
 * XREFs of ?ConfirmFrame@CChannelGroup@DirectComposition@@QEAAX_K@Z
 * Callers:
 *     ?ConfirmFrame@CConnection@DirectComposition@@QEAAJPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 * Callees:
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DirectComposition::CChannelGroup::ConfirmFrame(
        DirectComposition::CChannelGroup *this,
        unsigned __int64 a2)
{
  _ERESOURCE *v2; // rbx
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  DirectComposition::CApplicationChannel *v9; // rbx
  void (__fastcall *v10)(DirectComposition::CApplicationChannel *__hidden, unsigned __int64); // rax

  v2 = (_ERESOURCE *)*((_QWORD *)this + 7);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(v2, 1u);
  v5 = 0LL;
  while ( 1 )
  {
    v6 = *((_QWORD *)this + 3);
    if ( v5 >= v6 )
    {
      break;
    }
    v7 = (_QWORD *)(*(_QWORD *)this + v5 * *((_QWORD *)this + 4));
    while ( 1 )
    {
      v8 = v5++;
      if ( *v7 )
      {
        break;
      }
      v7 = (_QWORD *)((char *)v7 + *((_QWORD *)this + 4));
      if ( v5 >= v6 )
      {
        goto LABEL_11;
      }
    }
    _mm_lfence();
    v9 = *(DirectComposition::CApplicationChannel **)(*((_QWORD *)this + 4) * v8 + *(_QWORD *)this);
    if ( !v9 )
    {
      break;
    }
    v10 = *(void (__fastcall **)(DirectComposition::CApplicationChannel *__hidden, unsigned __int64))(*(_QWORD *)v9 + 16LL);
    if ( v10 == DirectComposition::CApplicationChannel::ConfirmFrame )
    {
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v9 + 51, 0);
      *((_BYTE *)v9 + 416) = 1;
      *((_DWORD *)v9 + 109) = *((_DWORD *)v9 + 108);
      if ( a2 )
      {
        *((_QWORD *)v9 + 50) = a2;
      }
      DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CApplicationChannel *)((char *)v9 + 408));
      *((_DWORD *)v9 + 676) = 0;
    }
    else
    {
      v10(v9, a2);
    }
  }
LABEL_11:
  ExReleaseResourceLite(*((PERESOURCE *)this + 7));
  KeLeaveCriticalRegion();
}
