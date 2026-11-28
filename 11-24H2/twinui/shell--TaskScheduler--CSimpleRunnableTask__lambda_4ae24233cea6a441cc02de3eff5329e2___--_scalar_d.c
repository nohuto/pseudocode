/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::_scalar_deleting_destructor_ @ 0x180389420
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::_CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x1803892D4 (shell--TaskScheduler--CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___--_CSimpleR.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::_scalar_deleting_destructor_(
        CRunnableTask *Block,
        char a2)
{
  shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::_CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
