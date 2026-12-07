/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f5e42879445033b6c45f6333326d0397___::CTaskWrapper__lambda_f5e42879445033b6c45f6333326d0397_____lambda_f5e42879445033b6c45f6333326d0397___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f5e42879445033b6c45f6333326d0397___
 * Callees:
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f5e42879445033b6c45f6333326d0397___::CTaskWrapper__lambda_f5e42879445033b6c45f6333326d0397_____lambda_f5e42879445033b6c45f6333326d0397___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(a1 + 32, a2 + 16);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 80);
  *(_QWORD *)a1 = &off_1807CFDF8;
  return a1;
}
