/*
 * XREFs of ??0CbsFeature@@QEAA@$$QEAV0@@Z
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall CbsFeature::CbsFeature(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 result; // rax

  std::wstring::wstring(a1, a2);
  std::wstring::wstring(v3 + 32, v2 + 32);
  *(_DWORD *)(v5 + 64) = *(_DWORD *)(v4 + 64);
  *(_DWORD *)(v5 + 68) = *(_DWORD *)(v4 + 68);
  *(_DWORD *)(v5 + 72) = *(_DWORD *)(v4 + 72);
  *(_DWORD *)(v5 + 76) = *(_DWORD *)(v4 + 76);
  *(_BYTE *)(v5 + 80) = *(_BYTE *)(v4 + 80);
  *(_QWORD *)(v5 + 88) = *(_QWORD *)(v4 + 88);
  *(_QWORD *)(v5 + 96) = *(_QWORD *)(v4 + 96);
  v6 = *(_QWORD *)(v4 + 120);
  *(_QWORD *)(v4 + 120) = 0LL;
  v7 = *(_QWORD *)(v4 + 112);
  *(_QWORD *)(v4 + 112) = 0LL;
  v8 = *(_QWORD *)(v4 + 104);
  *(_QWORD *)(v4 + 104) = 0LL;
  *(_QWORD *)(v5 + 104) = v8;
  *(_QWORD *)(v5 + 112) = v7;
  *(_QWORD *)(v5 + 120) = v6;
  v9 = *(_QWORD *)(v4 + 144);
  *(_QWORD *)(v4 + 144) = 0LL;
  v10 = *(_QWORD *)(v4 + 136);
  *(_QWORD *)(v4 + 136) = 0LL;
  v11 = *(_QWORD *)(v4 + 128);
  *(_QWORD *)(v4 + 128) = 0LL;
  *(_QWORD *)(v5 + 128) = v11;
  result = v5;
  *(_QWORD *)(v5 + 136) = v10;
  *(_QWORD *)(v5 + 144) = v9;
  return result;
}
