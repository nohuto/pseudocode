/*
 * XREFs of ?Receive@CIVChannel@@AEAAJXZ
 * Callers:
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?PacketCallback@CIVChannel@@AEAAJPEAU_IVSRContext@@@Z
 *     ?Reconnect@CIVChannel@@AEAAJXZ
 * Callees:
 *     ?ivrIVRecv@@YAJKPEAU_ETHREAD@@0U_IVPacketContext@@KP6AJPEAU_IVSRContext@@@Z@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CIVChannel::Receive(CIVChannel *this, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(_QWORD); // rax
  int v6; // ebx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-48h]
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-18h]

  v2 = 0;
  v3 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)this + 4);
  v9 = 0LL;
  if ( !v3 || (*((_QWORD *)&v9 + 1) = v3(*(_QWORD *)this)) != 0LL )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(this, a2) + 20552) )
    {
      v6 = *((_DWORD *)this + 2);
      CurrentThread = KeGetCurrentThread();
      v8 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 20552);
      v10 = v9;
      v11 = 12LL;
      return (unsigned int)ivrIVRecv(
                             16LL,
                             v8,
                             (__int64)CurrentThread,
                             &v10,
                             v6,
                             (__int64)CIVChannel::sHeaderCallback,
                             v9);
    }
  }
  else
  {
    v2 = -1073741823;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(this, a2) + 20552) )
  {
    return (unsigned int)-1073741823;
  }
  return v2;
}
