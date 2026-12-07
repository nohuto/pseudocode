/*
 * XREFs of ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 * Callers:
 *     NtDCompositionCreateChannel
 * Callees:
 *     ??0CApplicationChannel@DirectComposition@@IEAA@PEAVCConnection@1@_NI@Z
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 *     ?Release@CChannel@DirectComposition@@QEAAKXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::CApplicationChannel::Create(unsigned int *a1, unsigned int *a2, void **a3)
{
  struct DirectComposition::CConnection *DefaultConnection; // rbp
  __int64 v7; // r8
  DirectComposition::CApplicationChannel *v8; // rax
  __int64 v9; // r8
  DirectComposition::CApplicationChannel *v10; // rax
  DirectComposition::CApplicationChannel *v11; // rsi
  __int64 v12; // rcx
  signed int v13; // edi
  struct DirectComposition::CProcessData *v14; // rax
  struct DirectComposition::CProcessData *v15; // rdi
  RTL_GENERIC_TABLE *v16; // rcx
  PVOID inserted; // rbx
  _DWORD Buffer[2]; // [rsp+20h] [rbp-18h] BYREF
  DirectComposition::CApplicationChannel *v20; // [rsp+28h] [rbp-10h]

  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection((__int64)a1);
  if ( !DefaultConnection )
  {
    return (unsigned int)-1073741790;
  }
  LOBYTE(v7) = 1;
  v8 = (DirectComposition::CApplicationChannel *)DirectComposition::Memory::AllocateAndClear_0(
                                                   0xB30uLL,
                                                   1667318596LL,
                                                   v7);
  if ( !v8
    || (LOBYTE(v9) = 1,
        v10 = DirectComposition::CApplicationChannel::CApplicationChannel(v8, DefaultConnection, v9, *a2),
        (v11 = v10) == 0LL) )
  {
    v13 = -1073741801;
    goto LABEL_8;
  }
  v13 = DirectComposition::CApplicationChannel::Initialize(v10, a2, a3);
  if ( v13 < 0 )
  {
    goto LABEL_13;
  }
  v14 = DirectComposition::CProcessData::Current(v12);
  v15 = v14;
  if ( !v14 )
  {
    v13 = -1073741823;
    goto LABEL_13;
  }
  DirectComposition::CCriticalSection::AcquireExclusive(*((PERESOURCE *)v14 + 1));
  Buffer[0] = *((_DWORD *)v11 + 7);
  v16 = *(RTL_GENERIC_TABLE **)v15;
  Buffer[1] = 0;
  v20 = v11;
  inserted = RtlInsertElementGenericTable(v16, Buffer, 0x10u, 0LL);
  ExReleaseResourceLite(*((PERESOURCE *)v15 + 1));
  KeLeaveCriticalRegion();
  v13 = inserted == 0LL ? 0xC0000017 : 0;
  if ( !inserted )
  {
LABEL_13:
    DirectComposition::CChannel::Release(v11);
    goto LABEL_8;
  }
  *a1 = *((_DWORD *)v11 + 7);
LABEL_8:
  DirectComposition::CConnection::Release(DefaultConnection);
  return (unsigned int)v13;
}
