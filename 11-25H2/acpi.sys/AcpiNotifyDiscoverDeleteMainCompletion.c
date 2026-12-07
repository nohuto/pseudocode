/*
 * XREFs of AcpiNotifyDiscoverDeleteMainCompletion
 * Callers:
 *     AcpiNotifyPlExtDeleteDeviceAsync
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 * Callees:
 *     _guard_dispatch_icall
 *     AMLIDereferenceHandleEx
 */

void __fastcall AcpiNotifyDiscoverDeleteMainCompletion(char *P)
{
  unsigned int *v2; // rbx
  char *v3; // rax
  _BYTE *v4; // rsi
  void (__fastcall *v5)(_QWORD, _QWORD, _QWORD); // rax

  while ( 1 )
  {
    v2 = *(unsigned int **)P;
    if ( *(char **)P == P )
    {
      break;
    }
    if ( *((char **)v2 + 1) != P || (v3 = *(char **)v2, *(unsigned int **)(*(_QWORD *)v2 + 8LL) != v2) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)P = v3;
    v4 = P + 16;
    *((_QWORD *)v3 + 1) = P;
    v5 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)v2 + 5);
    if ( P[16] )
    {
      if ( v5 )
      {
        v5(*((_QWORD *)v2 + 6), v2[6], *((_QWORD *)v2 + 4));
      }
      if ( (v2[6] & 0x80000000) != 0 )
      {
        AMLIDereferenceHandleEx(*((volatile signed __int32 **)v2 + 2));
        v4 = P + 16;
      }
    }
    else
    {
      if ( v5 )
      {
        v5(*((_QWORD *)v2 + 6), v2[6], 0LL);
      }
      AMLIDereferenceHandleEx(*((volatile signed __int32 **)v2 + 2));
    }
    if ( *v4 )
    {
      ExFreePoolWithTag(*((PVOID *)v2 + 8), 'SpcA');
    }
    ExFreePoolWithTag(v2, 'NpcA');
  }
  ExFreePoolWithTag(P, 'NpcA');
}
