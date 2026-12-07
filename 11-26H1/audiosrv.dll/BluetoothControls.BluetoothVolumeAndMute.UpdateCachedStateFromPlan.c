/*
 * XREFs of ?UpdateCachedStateFromPlan@BluetoothVolumeAndMute@BluetoothControls@@AEAAXAEBUUpdatePlan@12@@Z
 * Callers:
 *     ?DrainPendingRequests@BluetoothVolumeAndMute@BluetoothControls@@AEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 */

void __fastcall BluetoothControls::BluetoothVolumeAndMute::UpdateCachedStateFromPlan(
        RTL_SRWLOCK *this,
        const struct BluetoothControls::BluetoothVolumeAndMute::UpdatePlan *a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned __int32 v5; // xmm2_4
  void *v6; // [rsp+30h] [rbp+8h]
  __int16 v7; // [rsp+30h] [rbp+8h]
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = this + 21;
  AcquireSRWLockExclusive(this + 21);
  v5 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  v8 = v2;
  if ( *((_BYTE *)a2 + 56) )
  {
    BYTE1(v6) = 1;
    LOBYTE(v6) = *((_DWORD *)a2 + 13) != 0;
    BYTE4(v6) = 1;
    LOWORD(this[24].Ptr) = (_WORD)v6;
    LODWORD(v6) = *((_DWORD *)a2 + 12);
    this[23].Ptr = v6;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 12) - 0.0) & v5) >= 0.001 )
    {
      LODWORD(v6) = *((_DWORD *)a2 + 12);
      BYTE4(v6) = 1;
      this[22].Ptr = v6;
    }
  }
  if ( *((_BYTE *)a2 + 20) )
  {
    LODWORD(v6) = *(_DWORD *)a2;
    BYTE4(v6) = 1;
    this[23].Ptr = v6;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a2 - 0.0) & v5) >= 0.001 )
    {
      LODWORD(v6) = *(_DWORD *)a2;
      BYTE4(v6) = 1;
      this[22].Ptr = v6;
    }
  }
  if ( *((_BYTE *)a2 + 44) )
  {
    HIBYTE(v7) = 1;
    LOBYTE(v7) = *((_DWORD *)a2 + 6) != 0;
    LOWORD(this[24].Ptr) = v7;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
}
