/*
 * XREFs of ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E6440
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B2E04 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  __int64 v1; // r8
  int v2; // r9d
  __int64 v3; // r8
  int v4; // r9d
  __int64 v5; // r8
  int v6; // r9d
  __int64 v7; // r8
  int v8; // r9d
  _QWORD *v9; // r8
  __int64 v10; // r10
  _QWORD *result; // rax

  *(_DWORD *)this = 0;
  *((_BYTE *)this + 4) = 0;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 8), 256);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v1 + 88), v2);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v3 + 168), v4);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v5 + 248), v6);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v7 + 328), v8);
  v9[51] = v10;
  result = v9;
  v9[52] = v10;
  v9[53] = v10;
  v9[54] = v10;
  v9[55] = v10;
  v9[56] = v10;
  v9[57] = v10;
  v9[58] = v10;
  v9[59] = v10;
  v9[60] = v10;
  v9[61] = v10;
  v9[62] = v10;
  v9[63] = v10;
  v9[64] = v10;
  v9[65] = v10;
  return result;
}
